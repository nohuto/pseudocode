/*
 * XREFs of ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___
 */

__int64 __fastcall _SetUserChoice(const unsigned __int16 *a1, BYTE *a2, HKEY a3)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall **v9)(); // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v13; // [rsp+80h] [rbp+18h] BYREF

  v9 = off_180455548;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v10,
    (struct wil::details::IFailureCallback *)&v9,
    0LL,
    1);
  v6 = SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059_(v5, a1, a2, (__int64)&v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v11 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      127LL,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v6);
    if ( v11 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
    }
    return v7;
  }
}
