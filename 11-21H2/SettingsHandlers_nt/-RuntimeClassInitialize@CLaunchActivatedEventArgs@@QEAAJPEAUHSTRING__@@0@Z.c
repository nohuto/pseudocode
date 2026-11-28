/*
 * XREFs of ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x18023420C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18021FD60 (-Run@-$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::RuntimeClassInitialize(
        CLaunchActivatedEventArgs *this,
        HSTRING a2,
        HSTRING a3)
{
  HRESULT v5; // edi
  HSTRING v6; // rcx
  HSTRING v7; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  v5 = WindowsDuplicateString(a2, &newString);
  if ( v5 < 0 )
  {
    v9 = 37LL;
  }
  else
  {
    v6 = (HSTRING)*((_QWORD *)this + 37);
    *((_QWORD *)this + 37) = newString;
    WindowsDeleteString(v6);
    v5 = WindowsDuplicateString(a3, &newString);
    if ( v5 >= 0 )
    {
      v7 = (HSTRING)*((_QWORD *)this + 38);
      *((_QWORD *)this + 38) = newString;
      WindowsDeleteString(v7);
      return 0LL;
    }
    v9 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
