/*
 * XREFs of ?Create@CDrawBitmapInstruction@@SAJPEAVCBaseImageProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?_Ensure3DRenderData@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawBitmapInstruction::Create(struct CBaseImageProxy *a1, struct CDrawBitmapInstruction **a2)
{
  __int64 v4; // rax
  struct CDrawBitmapInstruction *v5; // rbx
  CBaseObject *v6; // rcx
  unsigned int v7; // edi

  v4 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         24LL);
  v5 = (struct CDrawBitmapInstruction *)v4;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 1;
    *(_QWORD *)v4 = &CDrawBitmapInstruction::`vftable';
    v6 = *(CBaseObject **)(v4 + 16);
    if ( v6 )
    {
      CBaseObject::Release(v6);
      *((_QWORD *)v5 + 2) = 0LL;
    }
    if ( a1 )
    {
      *((_QWORD *)v5 + 2) = a1;
      _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    }
    v7 = 0;
    *a2 = v5;
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x2Du);
  }
  return v7;
}
