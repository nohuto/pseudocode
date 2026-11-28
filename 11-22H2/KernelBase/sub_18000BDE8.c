/*
 * XREFs of sub_18000BDE8 @ 0x18000BDE8
 * Callers:
 *     GetTimeZoneInformationForYear @ 0x18000BD50 (GetTimeZoneInformationForYear.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x18017C7F0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18017CAC0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     sub_18000B484 @ 0x18000B484 (sub_18000B484.c)
 *     sub_18000CB14 @ 0x18000CB14 (sub_18000CB14.c)
 *     sub_18000CD7C @ 0x18000CD7C (sub_18000CD7C.c)
 *     sub_18000D7C4 @ 0x18000D7C4 (sub_18000D7C4.c)
 *     sub_1800870D4 @ 0x1800870D4 (sub_1800870D4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18000BDE8(__int64 a1, __int64 a2)
{
  _OWORD *v5; // rdx
  __int64 v6; // rdi
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  ULONG v18; // eax
  _OWORD *v19; // rax
  _OWORD *v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  _BYTE v30[448]; // [rsp+20h] [rbp-1D8h] BYREF

  if ( a1 )
  {
    sub_18000B484(a1, a2);
    v6 = 3LL;
    v7 = v30;
    v8 = 3LL;
    do
    {
      v9 = v5[1];
      *v7 = *v5;
      v10 = v5[2];
      v7[1] = v9;
      v11 = v5[3];
      v7[2] = v10;
      v12 = v5[4];
      v7[3] = v11;
      v13 = v5[5];
      v7[4] = v12;
      v14 = v5[6];
      v7[5] = v13;
      v15 = v5[7];
      v5 += 8;
      v7[6] = v14;
      v7 += 8;
      *(v7 - 1) = v15;
      --v8;
    }
    while ( v8 );
    v16 = v5[1];
    *v7 = *v5;
    v17 = v5[2];
    v7[1] = v16;
    v7[2] = v17;
    if ( !(unsigned int)sub_18000CD7C(3LL, v30) )
    {
      v18 = sub_1800870D4(0, (PCWSTR)(a2 + 172), v30);
      if ( v18 )
      {
        RtlSetLastWin32Error(v18);
        return 0LL;
      }
      sub_18000D7C4(3LL, v30);
    }
    v19 = (_OWORD *)a2;
    v20 = v30;
    do
    {
      v21 = v20[1];
      *v19 = *v20;
      v22 = v20[2];
      v19[1] = v21;
      v23 = v20[3];
      v19[2] = v22;
      v24 = v20[4];
      v19[3] = v23;
      v25 = v20[5];
      v19[4] = v24;
      v26 = v20[6];
      v19[5] = v25;
      v27 = v20[7];
      v20 += 8;
      v19[6] = v26;
      v19 += 8;
      *(v19 - 1) = v27;
      --v6;
    }
    while ( v6 );
    v28 = v20[1];
    *v19 = *v20;
    v29 = v20[2];
    v19[1] = v28;
    v19[2] = v29;
    *(_BYTE *)(a2 + 428) = *(_BYTE *)(a1 + 428);
    return 1LL;
  }
  return (unsigned int)sub_18000CB14((PVOID)a2) != -1;
}
