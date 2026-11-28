/*
 * XREFs of _lambda_21830a45cc5774aa24d89d58af96d88b_::operator() @ 0x180009C20
 * Callers:
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180009B24 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_21830a45cc5774aa24d89d58af96d88b_::operator()(unsigned __int16 ***a1)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int16 *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rax
  char *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  signed __int64 v11; // r9
  __int16 v12; // ax
  char *v13; // rax
  __int64 v14; // rbx
  __int64 result; // rax
  char *v16; // [rsp+28h] [rbp-10h]
  char *v17; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = RtlStringCchCopyW(**a1, (unsigned __int64)*a1[1], *(const unsigned __int16 **)*a1[2]);
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4E8,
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
             (void *)0x4EB,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v6,
             (int)"RtlStringCchCatW",
             v16);
  }
  v4 = (__int64)*a1[1];
  v5 = **a1;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
    v7 = v3 - v4;
  else
    v7 = 0LL;
  if ( !v4 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4EB,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v6,
             (int)"RtlStringCchCatW",
             v16);
  v8 = (char *)&(**a1)[v7];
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
  *(_WORD *)v13 = 0;
  v6 = v9 == 0 ? 0x80000005 : 0;
  if ( !v9 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4EB,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v6,
             (int)"RtlStringCchCatW",
             v16);
  v14 = (__int64)a1[5];
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    v14,
    0LL);
  result = RegOpenKeyExInternalW((HKEY)*a1[3], **a1, v14, 0LL);
  if ( (_DWORD)result == 2 )
    return 2147942402LL;
  if ( (_DWORD)result )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x4F3,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)result,
             (unsigned int)"RegOpenKeyExW",
             v17);
  return result;
}
