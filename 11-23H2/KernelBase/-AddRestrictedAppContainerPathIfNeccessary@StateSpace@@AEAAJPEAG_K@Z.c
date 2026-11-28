/*
 * XREFs of ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18001CBCC
 * Callers:
 *     _lambda_1d8b777f6897795446ff3d46d09c7de9_::operator() @ 0x18001C160 (_lambda_1d8b777f6897795446ff3d46d09c7de9_--operator().c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18006F374 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001C654 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::AddRestrictedAppContainerPathIfNeccessary(
        char **this,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  int v3; // ebx
  __int64 v7; // r11
  unsigned __int64 v8; // r10
  unsigned __int16 *v9; // rax
  __int64 v10; // r9
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // r9
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  int v18; // eax
  char *v19; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( !*(_DWORD *)this )
    return 0LL;
  v7 = a3 + 1;
  if ( a3 > 0x7FFFFFFE )
  {
    v10 = 3221225485LL;
LABEL_23:
    LODWORD(v19) = v3;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x614,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v10,
             (int)"RtlStringCchCatW PREFIX %u",
             v19);
  }
  v8 = a3 + 1;
  v9 = a2;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v10 = v8 == 0 ? 0xC000000D : 0;
  if ( v8 )
    v11 = v7 - v8;
  else
    v11 = 0LL;
  if ( v8 )
  {
    v12 = &a2[v11];
    v13 = v7 - v11;
    if ( v7 != v11 )
    {
      v14 = 2147483646LL;
      v15 = (char *)((char *)L"\\AC\\#!" - (char *)v12);
      do
      {
        if ( !v14 )
          break;
        v16 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v15);
        if ( !v16 )
          break;
        *v12 = v16;
        --v14;
        ++v12;
        --v13;
      }
      while ( v13 );
    }
    v17 = v12 - 1;
    if ( v13 )
      v17 = v12;
    v10 = v13 == 0 ? 0x80000005 : 0;
    *v17 = 0;
  }
  if ( (int)v10 < 0 )
    goto LABEL_23;
  v18 = RtlStringCchCatW(a2, v7, this[1]);
  if ( v18 >= 0 )
    return 0LL;
  LODWORD(v19) = v3;
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x617,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v18,
           (int)"RtlStringCchCatW RAC %u",
           v19);
}
