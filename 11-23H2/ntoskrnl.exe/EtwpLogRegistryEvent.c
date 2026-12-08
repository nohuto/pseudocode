/*
 * XREFs of EtwpLogRegistryEvent
 * Callers:
 *     EtwpTraceRegistry
 * Callees:
 *     __security_check_cookie
 *     EtwpLogSystemEventUnsafe
 */

_QWORD *__fastcall EtwpLogRegistryEvent(
        unsigned int a1,
        unsigned __int8 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7)
{
  __int16 v8; // r10
  unsigned int v9; // edx
  __int16 v10; // r10
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  __int64 v15; // [rsp+38h] [rbp-29h]
  __int64 v16; // [rsp+40h] [rbp-21h] BYREF
  int v17; // [rsp+48h] [rbp-19h]
  int v18; // [rsp+4Ch] [rbp-15h]
  __int64 v19; // [rsp+50h] [rbp-11h]
  __int64 v20; // [rsp+58h] [rbp-9h]
  __int64 *v21; // [rsp+60h] [rbp-1h] BYREF
  int v22; // [rsp+68h] [rbp+7h]
  int v23; // [rsp+6Ch] [rbp+Bh]
  __int64 v24; // [rsp+70h] [rbp+Fh]
  int v25; // [rsp+78h] [rbp+17h]
  int v26; // [rsp+7Ch] [rbp+1Bh]

  v20 = 0LL;
  v23 = 0;
  v8 = a2;
  v9 = 1;
  v10 = v8 | 0x900;
  v17 = a3;
  v18 = a4;
  v22 = 24;
  v16 = *a6;
  v19 = a5;
  v21 = &v16;
  if ( a7 )
  {
    v11 = *(_QWORD *)(a7 + 8);
    v12 = *(_WORD *)a7 & 0xFFFE;
    if ( v11 )
    {
      if ( (*(_WORD *)a7 & 0xFFFE) != 0 )
      {
        v26 = 0;
        v9 = 2;
        v24 = v11;
        v25 = v12;
      }
    }
  }
  v13 = 2LL * v9;
  LOBYTE(v15) = 0;
  *(&v23 + 2 * v13) = 0;
  (&v21)[v13] = &EtwpNull;
  *(&v22 + 2 * v13) = 2;
  return EtwpLogSystemEventUnsafe(
           EtwpHostSiloState,
           (__int64)&v21,
           (__int64)KeGetCurrentThread(),
           a1,
           v9 + 1,
           v10,
           0x501902u,
           v15);
}
