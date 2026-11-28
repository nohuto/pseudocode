/*
 * XREFs of ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800A6C28
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800A69B8 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180094708 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055E818 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 */

__int64 __fastcall WorkAreasToLVWorkAreaWithDPI(
        const struct WorkAreaWithDPI *a1,
        unsigned __int64 a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  unsigned __int64 v5; // rbx
  struct tagLVWORKAREAWITHDPI *v6; // rax
  struct tagLVWORKAREAWITHDPI *v7; // rdx
  __int128 v8; // xmm0
  struct tagLVWORKAREAWITHDPI *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v5 = a2;
  wil::make_unique_nothrow<GridWorkspace [0]>(&v10, a2);
  v6 = v10;
  if ( v10 )
  {
    if ( v5 )
    {
      v7 = v10;
      do
      {
        v8 = *(_OWORD *)a1;
        a1 = (const struct WorkAreaWithDPI *)((char *)a1 + 24);
        *(_OWORD *)v7 = v8;
        *((_DWORD *)v7 + 4) = *((_DWORD *)a1 - 2);
        v7 = (struct tagLVWORKAREAWITHDPI *)((char *)v7 + 20);
        --v5;
      }
      while ( v5 );
    }
    *a3 = v6;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL,
      0);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v10);
    return 2147942414LL;
  }
}
