/*
 * XREFs of PpmPerfRecordMostActiveWorkloadClass
 * Callers:
 *     PpmParkRecordNodeStatistics
 * Callees:
 *     __security_check_cookie
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset
 *     PpmEventHgsActiveWorkloadClass
 */

char __fastcall PpmPerfRecordMostActiveWorkloadClass(__int64 a1)
{
  _UNKNOWN **v1; // rax
  char v2; // bl
  __int64 v3; // rdi
  char v4; // r15
  char v5; // si
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r13
  unsigned __int16 *v9; // rax
  __int64 v10; // rdi
  __int64 Prcb; // rax
  __int64 v12; // rdx
  char v13; // al
  bool v14; // cc
  unsigned __int64 v15; // rcx
  unsigned int v16; // edi
  bool v17; // cf
  char v18; // dl
  char v20; // [rsp+29h] [rbp-DFh]
  unsigned int v21; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v22; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v23; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v24; // [rsp+48h] [rbp-C0h]
  __int64 v25; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v26[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v27; // [rsp+68h] [rbp-A0h]
  int v28; // [rsp+6Ah] [rbp-9Eh]
  __int16 v29; // [rsp+6Eh] [rbp-9Ah]
  _QWORD v30[32]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v31[32]; // [rsp+178h] [rbp+70h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B0h] [rbp+1A8h] BYREF

  v1 = &retaddr;
  v2 = 0;
  v25 = a1;
  v3 = a1;
  v28 = 0;
  v29 = 0;
  v21 = 0;
  if ( PpmHeteroHgsParkingEnabled && (unsigned int)PpmHeteroWorkloadClasses <= 0x20 )
  {
    v4 = -1;
    v5 = -1;
    v6 = 0LL;
    v7 = 0LL;
    memset(v31, 0, sizeof(v31));
    memset(v30, 0, sizeof(v30));
    v22 = 0;
    if ( PpmHeteroWorkloadClasses )
    {
      do
      {
        v8 = v6;
        v27 = *(_WORD *)(v3 + 4);
        v9 = *(unsigned __int16 **)(v3 + 16);
        v10 = v22;
        v26[1] = v9;
        v23 = v7;
        v20 = v5;
        v24 = v7;
        v26[0] = 0LL;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v21, v26) )
        {
          Prcb = KeGetPrcb(v21);
          v12 = *(_QWORD *)(Prcb + 34136);
          v31[v10] += *(_QWORD *)(*(_QWORD *)(Prcb + 34144) + 8 * v10 + 8);
          v30[v10] += *(_QWORD *)(v12 + 8 * v10 + 8);
        }
        v13 = v4;
        v14 = v31[v10] <= v6;
        v5 = v10;
        v6 = v31[v10];
        v15 = v30[v10];
        if ( v14 )
        {
          v6 = v8;
        }
        v4 = v10;
        v7 = v30[v10];
        if ( v14 )
        {
          v4 = v13;
        }
        if ( v15 <= v23 )
        {
          v7 = v23;
        }
        if ( v15 <= v24 )
        {
          v5 = v20;
        }
        v16 = v10 + 1;
        v17 = v16 < PpmHeteroWorkloadClasses;
        v22 = v16;
        v3 = v25;
      }
      while ( v17 );
    }
    v18 = 0;
    *(_QWORD *)(v3 + 176) = v7;
    if ( v5 != -1 )
    {
      v18 = v5;
    }
    *(_QWORD *)(v3 + 168) = v6;
    *(_BYTE *)(v3 + 164) = v18;
    if ( v4 != -1 )
    {
      v2 = v4;
    }
    *(_BYTE *)(v3 + 163) = v2;
    LOBYTE(v1) = PpmEventHgsActiveWorkloadClass(v3, (__int64)v31, (__int64)v30);
  }
  return (char)v1;
}
