/*
 * XREFs of ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z
 * Callers:
 *     ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 * Callees:
 *     ?_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall COverrideScaling::_GetOverrideForPolicy(
        COverrideScaling *a1,
        struct IApplicationView *a2,
        int a3,
        unsigned int *a4)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int OverrideForHighScaleFactor; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 100;
  if ( !a3 )
  {
    return 2147942487LL;
  }
  v5 = a3 - 1;
  if ( !v5 )
  {
    v10 = *((_DWORD *)a1 + 43);
    goto LABEL_13;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = *((_DWORD *)a1 + 45);
    goto LABEL_13;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = *((_DWORD *)a1 + 44);
LABEL_13:
    *a4 = v10;
    return 0LL;
  }
  if ( v7 != 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      155LL,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  OverrideForHighScaleFactor = COverrideScaling::_GetOverrideForHighScaleFactor(a1, a2, a4);
  v9 = OverrideForHighScaleFactor;
  if ( OverrideForHighScaleFactor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      151LL,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)OverrideForHighScaleFactor);
    return v9;
  }
  return 0LL;
}
