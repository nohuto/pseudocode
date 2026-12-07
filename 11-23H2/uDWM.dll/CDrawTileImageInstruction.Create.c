/*
 * XREFs of ?Create@CDrawTileImageInstruction@@SAJPEAVCBaseImageProxy@@AEBUtagRECT@@AEBUtagPOINT@@MPEAPEAV1@@Z
 * Callers:
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawTileImageInstruction::Create(
        struct CBaseImageProxy *a1,
        const struct tagRECT *a2,
        const struct tagPOINT *a3,
        float a4,
        struct CDrawTileImageInstruction **a5)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  CBaseObject *v10; // rcx
  __int128 v11; // xmm0
  unsigned int v12; // edi

  v8 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         56LL);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 8) = 1;
    *(_QWORD *)v8 = &CDrawTileImageInstruction::`vftable';
    v10 = *(CBaseObject **)(v8 + 48);
    if ( v10 )
    {
      CBaseObject::Release(v10);
      *(_QWORD *)(v9 + 48) = 0LL;
    }
    if ( a1 )
    {
      *(_QWORD *)(v9 + 48) = a1;
      _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    }
    v11 = (__int128)*a2;
    v12 = 0;
    *(float *)(v9 + 40) = a4;
    *(_OWORD *)(v9 + 16) = v11;
    *(struct tagPOINT *)(v9 + 32) = *a3;
    *a5 = (struct CDrawTileImageInstruction *)v9;
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x31u);
  }
  return v12;
}
