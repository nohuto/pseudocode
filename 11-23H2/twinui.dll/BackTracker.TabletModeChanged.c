/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BackTracker::TabletModeChanged(__int64 a1, int a2, __int64 a3, int *a4)
{
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rdi
  int v8; // ebx
  __int64 v9; // r8
  int *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(unsigned int *)(a1 + 424);
  if ( (_DWORD)v4 == 1 )
  {
    v8 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      386LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
  }
  else
  {
    v5 = (a2 != 1) + 2;
    if ( (_DWORD)v4 == v5 )
    {
      return 0LL;
    }
    *(_DWORD *)(a1 + 424) = v5;
    v6 = a1 - 104;
    if ( a2 == 1 )
    {
      if ( *(_DWORD *)(v6 + 528) == 1 )
      {
        v8 = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          521LL,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          (const char *)0x8007139FLL);
      }
      else
      {
        BackTracker::Reset(a1 - 104, 2LL, v4, a4);
        v8 = 0;
      }
      if ( v8 >= 0 )
      {
        return 0LL;
      }
    }
    else
    {
      if ( *(_DWORD *)(v6 + 528) != 1 )
      {
        BackTracker::Reset(a1 - 104, 3LL, v4, a4);
        return 0LL;
      }
      v8 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        529LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)0x8007139FLL);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      397LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v8);
    BackTracker::Reset(v6, 0LL, v9, v10);
  }
  return (unsigned int)v8;
}
