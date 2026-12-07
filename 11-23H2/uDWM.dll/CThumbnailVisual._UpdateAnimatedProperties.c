/*
 * XREFs of ?_UpdateAnimatedProperties@CThumbnailVisual@@AEAAJK@Z
 * Callers:
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?StartAnimation@CThumbnailTransition@@QEAAJPEAVCThumbnailAnimatedVisual@@H@Z
 *     ?StopAnimation@CThumbnailTransition@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThumbnailVisual::_UpdateAnimatedProperties(CThumbnailVisual *this, int a2)
{
  __int64 v2; // rax
  int v3; // esi
  unsigned int started; // edi
  CThumbnailTransition *v6; // rcx
  CThumbnailTransition *v8; // rcx
  int v9; // ebp
  int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // r10d
  int v14; // r9d
  int v15; // eax
  float v16; // xmm0_4
  CThumbnailTransition *v17; // rcx
  CBaseObject *v18; // rcx

  v2 = *((_QWORD *)this + 47);
  v3 = a2 & 0x30000;
  started = -2147467259;
  if ( !v2 || !v3 )
  {
    v6 = (CThumbnailTransition *)*((_QWORD *)this + 59);
    if ( !v6 )
    {
      return started;
    }
    CThumbnailTransition::StopAnimation(v6);
    started = 0;
LABEL_25:
    CThumbnailVisual::SetDirtyFlags(this, 4096);
    return started;
  }
  v8 = (CThumbnailTransition *)*((_QWORD *)this + 59);
  v9 = *(_DWORD *)(v2 + 40);
  v10 = *(_DWORD *)(v2 + 44);
  if ( v8 )
  {
    *((_BYTE *)this + 481) = 1;
    CThumbnailTransition::StopAnimation(v8);
  }
  started = -2147024882;
  v11 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
          WPF::g_pProcessHeap,
          40LL);
  if ( !v11 )
  {
    *((_QWORD *)this + 59) = 0LL;
    return started;
  }
  *(_QWORD *)(v11 + 24) = 0LL;
  *(_QWORD *)v11 = &CThumbnailTransition::`vftable'{for `CBaseObject'};
  *(_QWORD *)(v11 + 16) = &CThumbnailTransition::`vftable'{for `IAnimationListener'};
  *(_DWORD *)(v11 + 8) = 1;
  *((_QWORD *)this + 59) = v11;
  SetRect(
    (LPRECT)((char *)this + 296),
    *((_DWORD *)this + 30),
    *((_DWORD *)this + 31),
    *((_DWORD *)this + 30) + *((_DWORD *)this + 32),
    *((_DWORD *)this + 31) + *((_DWORD *)this + 33));
  v12 = *((_QWORD *)this + 47);
  if ( (*(_BYTE *)(v12 + 36) & 1) != 0 )
  {
    v13 = 0;
    if ( *(_DWORD *)(v12 + 52) - *(_DWORD *)(v12 + 44) >= 0 )
    {
      v13 = *(_DWORD *)(v12 + 52) - *(_DWORD *)(v12 + 44);
    }
    v14 = 0;
    if ( *(_DWORD *)(v12 + 48) - *(_DWORD *)(v12 + 40) >= 0 )
    {
      v14 = *(_DWORD *)(v12 + 48) - *(_DWORD *)(v12 + 40);
    }
    SetRect((LPRECT)((char *)this + 312), v9, v10, v9 + v14, v10 + v13);
    v12 = *((_QWORD *)this + 47);
  }
  else
  {
    *(_OWORD *)((char *)this + 312) = *(_OWORD *)((char *)this + 296);
  }
  v15 = 4;
  if ( v3 != 0x20000 )
  {
    v15 = 1;
  }
  *((_DWORD *)this + 82) = v15;
  v16 = *((double *)this + 24);
  *((float *)this + 83) = v16;
  if ( (*(_BYTE *)(v12 + 36) & 4) != 0 )
  {
    v16 = (double)*(unsigned __int8 *)(v12 + 72) / 255.0;
  }
  *((float *)this + 84) = v16;
  v17 = (CThumbnailTransition *)*((_QWORD *)this + 59);
  *((_BYTE *)this + 482) = 0;
  started = CThumbnailTransition::StartAnimation(v17, this);
  if ( (started & 0x80000000) == 0 )
  {
    goto LABEL_25;
  }
  v18 = (CBaseObject *)*((_QWORD *)this + 59);
  if ( v18 )
  {
    CBaseObject::Release(v18);
    *((_QWORD *)this + 59) = 0LL;
  }
  *((_BYTE *)this + 481) = 0;
  return started;
}
