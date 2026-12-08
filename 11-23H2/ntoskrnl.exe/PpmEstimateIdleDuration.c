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
        int *a10,
        __int64 a11)
{
  __int64 v15; // rax
  unsigned __int64 v16; // rbx
  char v17; // dl
  int v18; // eax
  unsigned __int64 v19; // rdi
  int v20; // ecx
  ULONG v21; // eax
  unsigned __int64 *result; // rax
  unsigned __int64 v23; // rsi
  __int64 Prcb; // rax
  unsigned __int64 v25; // rcx
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 *v28; // [rsp+50h] [rbp-B0h]
  unsigned __int64 *v29; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v30[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+72h] [rbp-8Eh]
  __int16 v33; // [rsp+76h] [rbp-8Ah]
  _QWORD v34[34]; // [rsp+80h] [rbp-80h] BYREF

  v29 = a7;
  v28 = a8;
  v32 = 0;
  v33 = 0;
  memset(&v34[1], 0, 0x100uLL);
  v15 = *(_QWORD *)(a1 + 33600);
  v16 = -1LL;
  v27 = 0LL;
  v26 = 0;
  v17 = *(_BYTE *)(v15 + 740);
  v18 = 0;
  *a10 = 0;
  if ( *(_BYTE *)(a1 + 33) )
  {
    v18 = 8;
    *a10 = 8;
  }
  if ( a2 )
  {
    *a10 = v18 | 4;
  }
  KeEstimateClockTickDuration(a1, v17, a2, a3, a4, (__int64 *)&v27, a9);
  v19 = v27;
  if ( v27 >= a6 )
  {
    v19 = a6;
  }
  v27 = v19;
  if ( !a2 )
  {
    v20 = *(_DWORD *)(a1 + 11684);
    if ( v20 )
    {
      v21 = KeMaximumIncrement / (v20 + 1);
      if ( !v21 )
      {
        v21 = 1;
      }
      v16 = v21;
    }
  }
  if ( v19 <= v16 )
  {
    v16 = v19;
  }
  else
  {
    *a10 |= 1u;
  }
  LODWORD(v34[0]) = 2097153;
  memset((char *)v34 + 4, 0, 0x104uLL);
  if ( PpmIdleDurationExpirationTimeout && *(_BYTE *)(a1 + 33) && PpmGetIdleConstrainedMask((unsigned __int16 *)v34) )
  {
    v23 = 0LL;
    v30[1] = (unsigned __int16 *)v34[1];
    v30[0] = (unsigned __int16 *)v34;
    v31 = 0;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v26, v30) )
    {
      Prcb = KeGetPrcb(v26);
      v25 = *(_QWORD *)(Prcb + 33648);
      if ( v25 != -1LL && v25 > v23 )
      {
        v23 = *(_QWORD *)(Prcb + 33648);
      }
    }
    if ( v23 && a4 + v27 > v23 )
    {
      *a10 |= 0x2000u;
      v19 = v23 > a4 ? (unsigned int)(v23 - a4) : 1LL;
      if ( v19 < v16 )
      {
        v16 = v19;
      }
    }
  }
  if ( v16 < a5 )
  {
    *a10 |= 0x1000u;
    v16 = a5;
    v19 = a5;
  }
  *v28 = v19;
  result = v29;
  *v29 = v16;
  return result;
}
