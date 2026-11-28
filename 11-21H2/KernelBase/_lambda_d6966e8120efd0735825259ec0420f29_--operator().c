/*
 * XREFs of _lambda_d6966e8120efd0735825259ec0420f29_::operator() @ 0x18000B950
 * Callers:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000B494 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_d6966e8120efd0735825259ec0420f29_::operator()(__int64 a1)
{
  unsigned __int16 *v2; // rcx
  int v3; // eax
  unsigned __int16 ***v4; // r11
  unsigned __int16 **v5; // rbx
  unsigned __int64 v6; // r10
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  __int64 v9; // r9
  unsigned __int64 v10; // rax
  char *v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  signed __int64 v14; // r9
  __int16 v15; // ax
  char *v16; // rax
  int v17; // eax
  const char *v19; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(unsigned __int16 ***)a1;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5FA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (int)"RtlAllocateHeap",
      v19);
    return 2147942414LL;
  }
  v3 = RtlStringCchCopyW(
         v2,
         (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) + 1),
         *(const unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 16LL));
  if ( v3 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x5FE,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v3,
             (int)"RtlStringCchCopyW",
             v19);
  v5 = *v4;
  v6 = (unsigned __int64)*v4[2] + 1;
  if ( (unsigned __int64)*v4[2] > 0x7FFFFFFE )
  {
    v9 = 3221225485LL;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x602,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v9,
             (int)"RtlStringCchCatW SYSTEM_APP_DATA",
             v19);
  }
  v7 = (__int64)*v4[2] + 1;
  v8 = **v4;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = v7 == 0 ? 0xC000000D : 0;
  if ( v7 )
    v10 = v6 - v7;
  else
    v10 = 0LL;
  if ( !v7 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x602,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v9,
             (int)"RtlStringCchCatW SYSTEM_APP_DATA",
             v19);
  v11 = (char *)&(**v4)[v10];
  v12 = v6 - v10;
  if ( v6 != v10 )
  {
    v13 = 2147483646LL;
    v14 = (char *)L"\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\"
        - v11;
    do
    {
      if ( !v13 )
        break;
      v15 = *(_WORD *)&v11[v14];
      if ( !v15 )
        break;
      *(_WORD *)v11 = v15;
      --v13;
      v11 += 2;
      --v12;
    }
    while ( v12 );
  }
  v16 = v11 - 2;
  if ( v12 )
    v16 = v11;
  *(_WORD *)v16 = 0;
  v9 = v12 == 0 ? 0x80000005 : 0;
  if ( !v12 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x602,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v9,
             (int)"RtlStringCchCatW SYSTEM_APP_DATA",
             v19);
  v17 = RtlStringCchCatW(*v5, v6, v4[1][3]);
  if ( v17 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x606,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v17,
             (int)"RtlStringCchCatW family",
             v19);
  else
    return 0LL;
}
