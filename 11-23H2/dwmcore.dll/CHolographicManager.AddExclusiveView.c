/*
 * XREFs of ?AddExclusiveView@CHolographicManager@@QEAA_NPEAVCHolographicExclusiveView@@@Z
 * Callers:
 *     ?ProcessCreate@CHolographicExclusiveView@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICEXCLUSIVEVIEW_CREATE@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CHolographicManager::AddExclusiveView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  __int64 v3; // rcx
  char v4; // di
  unsigned int Ptr; // eax
  unsigned int v6; // r8d
  CHolographicInteropTaskQueue *v7; // rcx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  struct IUnknown *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  AcquireSRWLockExclusive(this + 13);
  v4 = 0;
  Ptr = (unsigned int)this[24].Ptr;
  v6 = Ptr + 1;
  if ( Ptr + 1 < Ptr )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_10;
  }
  if ( v6 > HIDWORD(this[23].Ptr) )
  {
    v8 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)&this[21], 8u, 1, &v11);
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0xC0u, 0LL);
      goto LABEL_10;
    }
  }
  else
  {
    *((_QWORD *)this[21].Ptr + Ptr) = v11;
    LODWORD(this[24].Ptr) = v6;
  }
  ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->AddRef)(v11);
  v7 = (CHolographicInteropTaskQueue *)this[6].Ptr;
  if ( v7 && LOBYTE(this[30].Ptr) )
  {
    v4 = CHolographicInteropTaskQueue::PostMessageW(v7, 12, (_SLIST_ENTRY *)v11, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_10:
  ReleaseSRWLockExclusive(this + 13);
  return v4;
}
