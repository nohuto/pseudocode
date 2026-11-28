/*
 * XREFs of _lambda_e82c1e76ea5fabff537ce3160d71ccc1_::operator() @ 0x18000C4F4
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000BD68 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18000BE50 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001AF6C (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_e82c1e76ea5fabff537ce3160d71ccc1_::operator()(unsigned __int16 ***a1)
{
  __int64 v2; // rax
  unsigned __int16 **v3; // rdi
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // r9
  PVOID *v6; // rcx
  int v7; // eax
  PVOID *v8; // r11
  unsigned __int64 v9; // r10
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  char *v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  signed __int64 v17; // r9
  __int16 v18; // ax
  char *v19; // rax
  int v20; // eax
  int v21; // ebx
  const char *v23; // rax
  __int64 v24; // rdx
  const char *v25; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = State::Allocate<unsigned short>((char *)*a1[1] + 1);
  v3 = *a1;
  v4 = (unsigned __int16 *)v2;
  v5 = **a1;
  if ( v5 != (unsigned __int16 *)v2 )
  {
    v6 = (PVOID *)*a1;
    if ( v5 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, **a1);
      v6 = (PVOID *)*a1;
    }
    *v3 = v4;
    v5 = (unsigned __int16 *)*v6;
  }
  if ( !v5 )
  {
    v23 = "Allocate";
    v21 = -2147024882;
    v24 = 1653LL;
LABEL_28:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v21,
      (int)v23,
      v25);
    return (unsigned int)v21;
  }
  v7 = RtlStringCchCopyW(v5, (unsigned __int64)*a1[1] + 1, a1[2][1]);
  if ( v7 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x679,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v7,
             (int)"RtlStringCchCopyW",
             v25);
  v8 = (PVOID *)*a1;
  v9 = (unsigned __int64)*a1[1] + 1;
  if ( (unsigned __int64)*a1[1] > 0x7FFFFFFE )
  {
    v12 = 3221225485LL;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x67D,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v12,
             (int)"RtlStringCchCatW PROFILE",
             v25);
  }
  v10 = (__int64)*a1[1] + 1;
  v11 = **a1;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v12 = v10 == 0 ? 0xC000000D : 0;
  if ( v10 )
    v13 = v9 - v10;
  else
    v13 = 0LL;
  if ( !v10 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x67D,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v12,
             (int)"RtlStringCchCatW PROFILE",
             v25);
  v14 = (char *)&(**a1)[v13];
  v15 = v9 - v13;
  if ( v9 != v13 )
  {
    v16 = 2147483646LL;
    v17 = (char *)L"\\Packages\\" - v14;
    do
    {
      if ( !v16 )
        break;
      v18 = *(_WORD *)&v14[v17];
      if ( !v18 )
        break;
      *(_WORD *)v14 = v18;
      --v16;
      v14 += 2;
      --v15;
    }
    while ( v15 );
  }
  v19 = v14 - 2;
  if ( v15 )
    v19 = v14;
  *(_WORD *)v19 = 0;
  v12 = v15 == 0 ? 0x80000005 : 0;
  if ( !v15 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x67D,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v12,
             (int)"RtlStringCchCatW PROFILE",
             v25);
  v20 = RtlStringCchCatW((unsigned __int16 *)*v8, v9, a1[3][3]);
  if ( v20 >= 0 )
  {
    if ( !*(_DWORD *)a1[4] )
      return 0LL;
    v21 = StateSpace::AddRestrictedAppContainerPathIfNeccessary(
            (const unsigned __int16 **)a1[3],
            **a1,
            (unsigned __int64)*a1[1]);
    if ( v21 >= 0 )
      return 0LL;
    v23 = "AddRestrictedAppContainerPathIfNeccessary";
    v24 = 1670LL;
    goto LABEL_28;
  }
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x681,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v20,
           (int)"RtlStringCchCatW Family",
           v25);
}
