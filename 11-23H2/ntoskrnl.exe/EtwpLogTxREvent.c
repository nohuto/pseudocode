/*
 * XREFs of EtwpLogTxREvent
 * Callers:
 *     EtwpTraceRegistryTransaction
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

void __fastcall EtwpLogTxREvent(
        unsigned int a1,
        unsigned __int8 a2,
        __int128 *a3,
        int a4,
        int a5,
        __int64 *a6,
        __int64 a7)
{
  __int128 v7; // xmm0
  unsigned int v9; // r9d
  __int64 v10; // rcx
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp-21h] BYREF
  __int128 v15; // [rsp+38h] [rbp-19h]
  int v16; // [rsp+48h] [rbp-9h]
  int v17; // [rsp+4Ch] [rbp-5h]
  __int64 v18; // [rsp+50h] [rbp-1h]
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+58h] [rbp+7h] BYREF
  __int64 v20; // [rsp+68h] [rbp+17h]
  int v21; // [rsp+70h] [rbp+1Fh]
  int v22; // [rsp+74h] [rbp+23h]

  v7 = *a3;
  v18 = 0LL;
  v19.Reserved = 0;
  v16 = a4;
  v9 = 1;
  v15 = v7;
  v19.Size = 32;
  v10 = *a6;
  v17 = a5;
  v14 = v10;
  v19.Ptr = (ULONGLONG)&v14;
  v11 = *(_WORD *)a7 & 0xFFFE;
  if ( v11 )
  {
    v12 = *(_QWORD *)(a7 + 8);
    v9 = 2;
    v22 = 0;
    v20 = v12;
    v21 = v11;
  }
  v13 = 2LL * v9;
  *(&v19.Reserved + 2 * v13) = 0;
  *(&v19.Ptr + v13) = (ULONGLONG)&EtwpNull;
  *(&v19.Size + 2 * v13) = 2;
  EtwpLogKernelEvent(&v19, EtwpHostSiloState, a1, v9 + 1, a2 | 0x900, 5249282);
}
