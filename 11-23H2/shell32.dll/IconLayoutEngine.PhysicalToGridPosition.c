/*
 * XREFs of ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPosition(
        IconLayoutEngine *this,
        struct tagPOINT *a2,
        struct IconGridPosition *a3,
        bool *a4)
{
  unsigned __int64 v8; // rdx
  const struct WorkAreaWithDPI *v9; // rcx
  int v10; // edi
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  void *v14; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID *v17; // [rsp+30h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI *v18; // [rsp+38h] [rbp-30h] BYREF
  char v19; // [rsp+40h] [rbp-28h]
  LPVOID lpMem[2]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  *a4 = 0;
  lpMem[0] = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  if ( *((_DWORD *)this + 38) && *((_DWORD *)this + 39) )
  {
    lpMem[0] = 0LL;
    v8 = *((_QWORD *)this + 1);
    v9 = *(const struct WorkAreaWithDPI **)this;
    v18 = 0LL;
    v17 = lpMem;
    v19 = 1;
    v10 = WorkAreasToLVWorkAreaWithDPI(v9, v8, &v18);
    if ( v19 )
    {
      v11 = *v17;
      *v17 = v18;
      if ( v11 )
      {
        CZeroInitNew::operator delete(v11);
      }
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1082LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v10);
      wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(lpMem);
      return (unsigned int)v10;
    }
    else
    {
      v12 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)lpMem[0], *((_QWORD *)this + 1), a2, a4);
      v13 = IconLayoutEngine::PhysicalToGridPositionOnWorkArea(
              (__int64)this,
              (__int64)&v17,
              (_DWORD *)(*(_QWORD *)this + 24 * v12),
              v12,
              a2);
      v14 = lpMem[0];
      *(_QWORD *)a3 = *(_QWORD *)v13;
      LODWORD(v13) = *(_DWORD *)(v13 + 8);
      lpMem[0] = 0LL;
      *((_DWORD *)a3 + 2) = v13;
      if ( v14 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v14);
      }
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1079LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
