/*
 * XREFs of ?Create@CDrawMesh2DInstruction@@SAJPEAVCGeometry2dGroupProxy@@PEAVCBitmapSourceProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateDrawMesh2DInstruction@CTouchDragVisual@@AEAAJPEBUMesh2D@@PEAPEAVCGeometry2dGroupProxy@@PEAPEAVCMeshGeometry2dProxy@@@Z
 *     ?UpdateInstructions@CTetherVisual@@IEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawMesh2DInstruction::Create(
        struct CGeometry2dGroupProxy *a1,
        struct CBitmapSourceProxy *a2,
        struct CDrawMesh2DInstruction **a3)
{
  __int64 v6; // rax
  struct CDrawMesh2DInstruction *v7; // rbx
  CBaseObject *v8; // rcx
  CBaseObject *v9; // rcx
  unsigned int v10; // edi

  v6 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         32LL);
  v7 = (struct CDrawMesh2DInstruction *)v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 8) = 1;
    *(_QWORD *)v6 = &CDrawMesh2DInstruction::`vftable';
    v8 = *(CBaseObject **)(v6 + 16);
    if ( v8 )
    {
      CBaseObject::Release(v8);
    }
    *((_QWORD *)v7 + 2) = a1;
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    }
    v9 = (CBaseObject *)*((_QWORD *)v7 + 3);
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
    *((_QWORD *)v7 + 3) = a2;
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
    }
    v10 = 0;
    *a3 = v7;
  }
  else
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x31u);
  }
  return v10;
}
