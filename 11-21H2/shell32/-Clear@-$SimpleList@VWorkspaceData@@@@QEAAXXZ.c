/*
 * XREFs of ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x18005AE0C
 * Callers:
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x18005ACDC (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC980 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x1804A9E44 (--1DesktopData@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1WorkspaceData@@QEAA@XZ @ 0x1804AA078 (--1WorkspaceData@@QEAA@XZ.c)
 */

void __fastcall SimpleList<WorkspaceData>::Clear(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  void *v4; // rsi

  v2 = *(void **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v2 = *(void **)a1;
      v4 = *(void **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        WorkspaceData::~WorkspaceData(*(WorkspaceData **)(*(_QWORD *)a1 + 8 * i));
        operator delete(v4, 0x58uLL);
        v2 = *(void **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
