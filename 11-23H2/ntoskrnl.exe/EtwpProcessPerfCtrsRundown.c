/*
 * XREFs of EtwpProcessPerfCtrsRundown
 * Callers:
 *     EtwpProcessEnumCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ObGetProcessHandleCount
 */

__int64 __fastcall EtwpProcessPerfCtrsRundown(__int64 a1, int *a2)
{
  __int64 v4; // rax
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __int64 result; // rax
  _DWORD v8[4]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v9; // [rsp+40h] [rbp-29h]
  __int64 v10; // [rsp+48h] [rbp-21h]
  __int64 v11; // [rsp+50h] [rbp-19h]
  __int64 v12; // [rsp+58h] [rbp-11h]
  __int64 v13; // [rsp+60h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  __int64 v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  __int64 v19; // [rsp+90h] [rbp+27h]
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+A0h] [rbp+37h] BYREF

  v8[3] = 0;
  v8[0] = *(_DWORD *)(a1 + 1088);
  v8[2] = ObGetProcessHandleCount((_EX_RUNDOWN_REF *)a1, 0LL);
  v8[1] = *(_DWORD *)(a1 + 1668);
  v14 = *(_QWORD *)(a1 + 1176);
  v9 = *(_QWORD *)(a1 + 1168);
  v15 = *(_QWORD *)(a1 + 1792) << 12;
  v10 = *(_QWORD *)(a1 + 1824) << 12;
  v17 = *(_QWORD *)(a1 + 1144);
  v12 = *(_QWORD *)(a1 + 1160);
  v18 = *(_QWORD *)(a1 + 1136);
  v13 = *(_QWORD *)(a1 + 1152);
  v16 = *(_QWORD *)(a1 + 1608) << 12;
  v4 = *(_QWORD *)(a1 + 1616);
  v20.Reserved = 0;
  v5 = *a2;
  v6 = *((_QWORD *)a2 + 137);
  v11 = v4 << 12;
  v19 = v16;
  v20.Ptr = (ULONGLONG)v8;
  v20.Size = 104;
  EtwpLogKernelEvent(&v20, v6, v5, 1u, 801, 4200450);
  return result;
}
