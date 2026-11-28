/*
 * XREFs of _lambda_249ae37a57a1a04e00f2a500d7b4cc1d_::operator() @ 0x18006F924
 * Callers:
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18006F7F0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

unsigned int __fastcall lambda_249ae37a57a1a04e00f2a500d7b4cc1d_::operator()(char ***a1)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rcx
  char *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rax
  char *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  signed __int64 v11; // r9
  __int16 v12; // ax
  char *v13; // rax
  HKEY *v14; // rbx
  unsigned int result; // eax
  char *v16; // [rsp+28h] [rbp-10h]
  char *v17; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = RtlStringCchCopyW(**a1, (__int64)*a1[1], *(char **)*a1[2]);
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4DD,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v2,
             (int)"RtlStringCchCopyW",
             v16);
  v3 = (__int64)*a1[1];
  if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
  {
    v6 = 3221225485LL;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4E0,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v6,
             (int)"RtlStringCchCatW",
             v16);
  }
  v4 = (__int64)*a1[1];
  v5 = **a1;
  do
  {
    if ( !*(_WORD *)v5 )
      break;
    v5 += 2;
    --v4;
  }
  while ( v4 );
  v6 = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
    v7 = v3 - v4;
  else
    v7 = 0LL;
  if ( v4 )
  {
    v8 = &(**a1)[2 * v7];
    v9 = v3 - v7;
    if ( v3 != v7 )
    {
      v10 = 2147483646LL;
      v11 = (char *)L"\\PSR" - v8;
      do
      {
        if ( !v10 )
          break;
        v12 = *(_WORD *)&v8[v11];
        if ( !v12 )
          break;
        *(_WORD *)v8 = v12;
        --v10;
        v8 += 2;
        --v9;
      }
      while ( v9 );
    }
    v13 = v8 - 2;
    if ( v9 )
      v13 = v8;
    v6 = v9 == 0 ? 0x80000005 : 0;
    *(_WORD *)v13 = 0;
  }
  if ( (int)v6 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4E0,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v6,
             (int)"RtlStringCchCatW",
             v16);
  v14 = (HKEY *)a1[5];
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    v14,
    0LL);
  result = RegOpenKeyExInternalW((HKEY)*a1[3], (PCWSTR)**a1, 0, *(_DWORD *)a1[4], v14, 0LL);
  if ( result == 2 )
    return -2147024894;
  if ( result )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x4E8,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)result,
             (unsigned __int64)"RegOpenKeyExW",
             v17);
  return result;
}
