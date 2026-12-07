/*
 * XREFs of ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_88059128bb1281d8063078a8b7bb505f_@@@details@wil@@QEAA@XZ
 *     ??1DesktopData@@QEAA@XZ
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callees:
 *     ??1WorkspaceData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall SimpleList<WorkspaceData>::Clear(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  void *v4; // rsi

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v4 = (void *)v2[i];
      if ( v4 )
      {
        WorkspaceData::~WorkspaceData((WorkspaceData *)v2[i]);
        operator delete(v4);
        v2 = *(_QWORD **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
