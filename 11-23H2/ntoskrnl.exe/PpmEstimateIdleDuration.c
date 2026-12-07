/*
 * XREFs of PpmEstimateIdleDuration
 * Callers:
 *     PpmComputeIdleDurationHint
 *     PpmIdleSelectStates
 * Callees:
 *     __security_check_cookie
 *     KeEnumerateNextProcessor
 *     KeEstimateClockTickDuration
 *     KeGetPrcb
 *     memset
 *     PpmGetIdleConstrainedMask
 */

unsigned __int64 *__fastcall PpmEstimateIdleDuration(
        __int64 a1,
        char a2,
        unsigned __int8 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8,
        int *a9,
        int *a10)
{
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  char v16; // dl
  int v17; // eax
  unsigned __int64 v18; // rdi
  int v19; // ecx
  ULONG v20; // eax
  unsigned __int64 *result; // rax
  unsigned __int64 v22; // rsi
  __int64 Prcb; // rax
  unsigned __int64 v24; // rcx
  unsigned int v25; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 *v27; // [rsp+50h] [rbp-B0h]
  unsigned __int64 *v28; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+72h] [rbp-8Eh]
  __int16 v32; // [rsp+76h] [rbp-8Ah]
  _QWORD v33[34]; // [rsp+80h] [rbp-80h] BYREF

  v28 = a7;
  v27 = a8;
  v31 = 0;
  v32 = 0;
  memset(&v33[1], 0, 0x100uLL);
  v14 = *(_QWORD *)(a1 + 33600);
  v15 = -1LL;
  v26 = 0LL;
  v25 = 0;
  v16 = *(_BYTE *)(v14 + 740);
  v17 = 0;
  *a10 = 0;
  if ( *(_BYTE *)(a1 + 33) )
  {
    v17 = 8;
    *a10 = 8;
  }
  if ( a2 )
  {
    *a10 = v17 | 4;
  }
  KeEstimateClockTickDuration(a1, v16, a2, a3, a4, (__int64 *)&v26, a9);
  v18 = v26;
  if ( v26 >= a6 )
  {
    v18 = a6;
  }
  v26 = v18;
  if ( !a2 )
  {
    v19 = *(_DWORD *)(a1 + 11684);
    if ( v19 )
    {
      v20 = KeMaximumIncrement / (v19 + 1);
      if ( !v20 )
      {
        v20 = 1;
      }
      v15 = v20;
    }
  }
  if ( v18 <= v15 )
  {
    v15 = v18;
  }
  else
  {
    *a10 |= 1u;
  }
  LODWORD(v33[0]) = 2097153;
  memset((char *)v33 + 4, 0, 0x104uLL);
  if ( PpmIdleDurationExpirationTimeout && *(_BYTE *)(a1 + 33) && PpmGetIdleConstrainedMask((unsigned __int16 *)v33) )
  {
    v22 = 0LL;
    v29[1] = (unsigned __int16 *)v33[1];
    v29[0] = (unsigned __int16 *)v33;
    v30 = 0;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v25, v29) )
    {
      Prcb = KeGetPrcb(v25);
      v24 = *(_QWORD *)(Prcb + 33648);
      if ( v24 != -1LL && v24 > v22 )
      {
        v22 = *(_QWORD *)(Prcb + 33648);
      }
    }
    if ( v22 && a4 + v26 > v22 )
    {
      *a10 |= 0x2000u;
      v18 = v22 > a4 ? (unsigned int)(v22 - a4) : 1LL;
      if ( v18 < v15 )
      {
        v15 = v18;
      }
    }
  }
  if ( v15 < a5 )
  {
    *a10 |= 0x1000u;
    v15 = a5;
    v18 = a5;
  }
  *v27 = v18;
  result = v28;
  *v28 = v15;
  return result;
}
