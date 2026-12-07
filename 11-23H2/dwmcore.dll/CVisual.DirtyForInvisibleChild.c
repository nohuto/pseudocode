/*
 * XREFs of ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 * Callers:
 *     ?RemoveAllChildren@CVisual@@IEAAXXZ
 *     ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 *     ?SetVisible@CVisual@@QEAAX_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCVisual@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVCVisual@@@Z
 *     ??0?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCVisual@@@Z
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPure2DRect@@YA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 */

void __fastcall CVisual::DirtyForInvisibleChild(CComposition **this, struct CVisual *a2)
{
  struct CManipulationManager *v2; // rdi
  unsigned int v4; // ebp
  float *v5; // rcx
  CComposition *v6; // rbx
  _DWORD *v7; // r8
  __int64 v8; // rcx
  _BYTE *v9; // rdx
  unsigned int i; // eax
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  CComposition *v14; // rbx
  struct CManipulationManager *v15; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 17;
  if ( ((_BYTE)this[12] & 4) == 0 )
  {
    v5 = (float *)((char *)a2 + 148);
    if ( !*((_DWORD *)a2 + 27) || IsPure2DRect((__int64)v5) )
    {
      CVisual::AddAdditionalDirtyRect((CVisual *)this, v5);
    }
    else
    {
      v4 = 21;
    }
  }
  if ( (*((_BYTE *)v2 + 101) & 0x40) != 0 )
  {
    v15 = 0LL;
    v14 = this[2];
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    if ( (int)CComposition::GetManipulationManager(v14, &v15) >= 0 )
    {
      CManipulationManager::QueueMidManipulationUpdate((__int64)v15, 3u, (__int64)v2);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
  }
  v6 = this[2];
  v15 = v2;
  if ( !*((_BYTE *)v6 + 1278) )
  {
    v7 = (_DWORD *)*((_QWORD *)v2 + 29);
    if ( (*v7 & 0x800000) != 0 )
    {
      v8 = (unsigned int)v7[1];
      v9 = v7 + 2;
      for ( i = 0; i < (unsigned int)v8; ++v9 )
      {
        if ( *v9 == 9 )
        {
          break;
        }
        ++i;
      }
      v11 = i >= (unsigned int)v8 ? 0LL : (__int64 *)((char *)v7 + 8LL * i - (((_BYTE)v8 + 15) & 7) + v8 + 15);
      v12 = *v11;
      if ( v12 )
      {
        v13 = *(_QWORD *)(v12 + 104);
        if ( v13 )
        {
          if ( *(_QWORD *)(v13 + 64) )
          {
            goto LABEL_17;
          }
        }
      }
    }
    if ( (*((_DWORD *)v2 + 24) & 0x2000) != 0 || (*((_BYTE *)v2 + 96) & 0x10) != 0 )
    {
LABEL_17:
      if ( *((_QWORD *)v6 + 167) == *((_QWORD *)v6 + 168) )
      {
        std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Emplace_reallocate<CVisual * &>(
          (__int64 **)v6 + 166,
          *((__int64 **)v6 + 167),
          (__int64 *)&v15);
        v2 = v15;
      }
      else
      {
        wil::com_ptr_t<CVisual,wil::err_returncode_policy>::com_ptr_t<CVisual,wil::err_returncode_policy>(
          *((_QWORD **)v6 + 167),
          (__int64)v2);
        *((_QWORD *)v6 + 167) += 8LL;
      }
      *((_BYTE *)v2 + 96) |= 0x20u;
    }
  }
  CVisual::PropagateFlags((__int64)this, v4);
}
