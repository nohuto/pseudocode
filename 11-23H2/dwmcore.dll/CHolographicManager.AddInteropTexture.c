/*
 * XREFs of ?AddInteropTexture@CHolographicManager@@QEAA_NPEAVCHolographicInteropTexture@@@Z
 * Callers:
 *     ?ProcessCreate@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_CREATE@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCHolographicInteropTexture@@@?$vector@PEAVCHolographicInteropTexture@@V?$allocator@PEAVCHolographicInteropTexture@@@std@@@std@@QEAAPEAPEAVCHolographicInteropTexture@@QEAPEAV2@AEBQEAV2@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?DwmHolographicInteropTextureAdd_@CompositorTracing@@QEAAXI_N@Z
 *     ?FindInteropTextureByBindId@CHolographicManager@@AEAAPEAVCHolographicInteropTexture@@I@Z
 *     ?get@?$static_lazy@VCompositorTracing@@@details@wil@@QEAAPEAVCompositorTracing@@P6AXXZ@Z
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     ?RegisterStereoscopicContentConsumer@CStereoscopicContentManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 */

char __fastcall CHolographicManager::AddInteropTexture(RTL_SRWLOCK *this, struct CHolographicInteropTexture *a2)
{
  RTL_SRWLOCK *v2; // rbx
  int *v4; // rbp
  char v5; // r15
  struct CHolographicInteropTexture *InteropTextureByBindId; // rdi
  char v7; // r14
  _BYTE *Ptr; // rdx
  CHolographicInteropTaskQueue *v9; // rcx
  _SLIST_ENTRY *v10; // r8
  CStereoscopicContentManager *v11; // rcx
  int v12; // edi
  __int64 v13; // rcx
  CompositorTracing *v14; // rcx
  struct CHolographicInteropTexture *v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = a2;
  v2 = this + 13;
  v4 = (int *)a2;
  v5 = 0;
  AcquireSRWLockShared(this + 13);
  InteropTextureByBindId = CHolographicManager::FindInteropTextureByBindId((CHolographicManager *)this, v4[56]);
  ReleaseSRWLockShared(v2);
  if ( !InteropTextureByBindId )
  {
    v7 = 0;
    AcquireSRWLockExclusive(v2);
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v4 + 2));
    Ptr = this[19].Ptr;
    if ( Ptr == this[20].Ptr )
    {
      std::vector<CHolographicInteropTexture *>::_Emplace_reallocate<CHolographicInteropTexture * const &>(
        (const void **)&this[18].Ptr,
        Ptr,
        &v16);
      v4 = (int *)v16;
    }
    else
    {
      *(_QWORD *)Ptr = v4;
      this[19].Ptr = (char *)this[19].Ptr + 8;
    }
    v9 = (CHolographicInteropTaskQueue *)this[6].Ptr;
    if ( v9 && LOBYTE(this[30].Ptr) )
    {
      if ( v4 )
      {
        v10 = (_SLIST_ENTRY *)(v4 + 20);
      }
      else
      {
        v10 = 0LL;
      }
      v5 = CHolographicInteropTaskQueue::PostMessageW(v9, 2, v10, 0LL, 0LL, 0LL, 0LL);
    }
    v11 = (CStereoscopicContentManager *)*((_QWORD *)this[3].Ptr + 34);
    if ( v11 )
    {
      CStereoscopicContentManager::RegisterStereoscopicContentConsumer(v11, (struct CHolographicInteropTexture *)v4);
      v7 = 1;
    }
    v12 = v4[56];
    if ( CompositorTracing::IsEnabled((__int64)v11) )
    {
      wil::details::static_lazy<CompositorTracing>::get(
        v13,
        (void (__cdecl *)())_lambda_54eb6a81c7e2c53bee8fa6139f2800b5_::_lambda_invoker_cdecl_);
      CompositorTracing::DwmHolographicInteropTextureAdd_(v14, v12, v7);
    }
    ReleaseSRWLockExclusive(v2);
  }
  return v5;
}
