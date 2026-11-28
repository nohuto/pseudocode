/*
 * XREFs of ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x180064B7C
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x180062DE0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180604848 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180605088 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x180605690 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x180064CB4 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180064E40 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800654AC (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPosition(
        IconLayoutEngine *this,
        const struct tagPOINT *a2,
        struct IconGridPosition *a3,
        bool *a4)
{
  unsigned __int64 v8; // rdx
  const struct WorkAreaWithDPI *v9; // rcx
  int v10; // edi
  void *v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  void *v14; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID *p_lpMem; // [rsp+30h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI *v18; // [rsp+38h] [rbp-30h] BYREF
  char v19; // [rsp+40h] [rbp-28h]
  LPVOID lpMem; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  *a4 = 0;
  lpMem = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  if ( *((_DWORD *)this + 38) && *((_DWORD *)this + 39) )
  {
    lpMem = 0LL;
    v8 = *((_QWORD *)this + 1);
    v9 = *(const struct WorkAreaWithDPI **)this;
    v18 = 0LL;
    p_lpMem = &lpMem;
    v19 = 1;
    v10 = WorkAreasToLVWorkAreaWithDPI(v9, v8, &v18);
    if ( v19 )
    {
      v11 = *p_lpMem;
      *p_lpMem = v18;
      if ( v11 )
        CZeroInitNew::operator delete(v11);
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x383,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v10);
    }
    else
    {
      v12 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)lpMem, *((_QWORD *)this + 1), a2, a4);
      v13 = IconLayoutEngine::PhysicalToGridPositionOnWorkArea(this, &p_lpMem, *(_QWORD *)this + 24 * v12, v12, a2);
      v10 = 0;
      *(_QWORD *)a3 = *(_QWORD *)v13;
      *((_DWORD *)a3 + 2) = *(_DWORD *)(v13 + 8);
    }
    v14 = lpMem;
    lpMem = 0LL;
    if ( v14 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v14);
    }
    return (unsigned int)v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x380,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
