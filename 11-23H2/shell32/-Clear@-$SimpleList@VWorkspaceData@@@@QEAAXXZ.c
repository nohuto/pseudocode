/*
 * XREFs of ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x1800CFA74
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C974 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x1800CF974 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x18055EBA4 (--1DesktopData@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_88059128bb1281d8063078a8b7bb505f_@@@details@wil@@QEAA@XZ @ 0x1806B8F28 (--1-$ScopeExitFn@V_lambda_88059128bb1281d8063078a8b7bb505f_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1WorkspaceData@@QEAA@XZ @ 0x18055EDD8 (--1WorkspaceData@@QEAA@XZ.c)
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
        operator delete(v4, 0x58uLL);
        v2 = *(_QWORD **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
