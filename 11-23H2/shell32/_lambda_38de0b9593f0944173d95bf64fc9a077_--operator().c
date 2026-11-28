/*
 * XREFs of _lambda_38de0b9593f0944173d95bf64fc9a077_::operator() @ 0x1801199E8
 * Callers:
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x180368FB4 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x18002FEE0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_38de0b9593f0944173d95bf64fc9a077_::operator()(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  int v6; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = SetDarkModeForWindows::AllowDarkModeForWindow(
         **(SetDarkModeForWindows ***)a1,
         *(HWND *)(v1 + 696),
         *(_BYTE *)(v1 + 1520) == 0,
         0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = SetPreferredAppMode(*(_BYTE *)(v1 + 1520) == 0);
    result = 0LL;
    ***(_DWORD ***)(a1 + 16) = v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76B,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  return result;
}
