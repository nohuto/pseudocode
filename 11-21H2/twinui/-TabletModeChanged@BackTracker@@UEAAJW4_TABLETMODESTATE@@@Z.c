/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180098060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800980D8 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 */

__int64 __fastcall BackTracker::TabletModeChanged(__int64 a1, int a2)
{
  int v2; // r8d
  int v3; // eax
  __int64 v4; // rdi
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD *)(a1 + 480);
  if ( v2 == 1 )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16E,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
  }
  else
  {
    v3 = (a2 != 1) + 2;
    if ( v2 == v3 )
      return 0LL;
    *(_DWORD *)(a1 + 480) = v3;
    v4 = a1 - 104;
    if ( a2 == 1 )
    {
      if ( *(_DWORD *)(v4 + 584) == 1 )
      {
        v6 = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EF,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          (const char *)0x8007139FLL);
      }
      else
      {
        BackTracker::Reset(a1 - 104, 2LL);
        v6 = 0;
      }
      if ( v6 >= 0 )
        return 0LL;
    }
    else
    {
      if ( *(_DWORD *)(v4 + 584) != 1 )
      {
        BackTracker::Reset(a1 - 104, 3LL);
        return 0LL;
      }
      v6 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F7,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)0x8007139FLL);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v6);
    BackTracker::Reset(v4, 0LL);
  }
  return (unsigned int)v6;
}
