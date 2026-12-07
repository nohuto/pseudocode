/*
 * XREFs of ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
      31LL,
      (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>((void **)&v10);
    return 2147942414LL;
  }
}
