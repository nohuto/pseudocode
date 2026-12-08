/*
 * XREFs of EtwpWriteProcessorTrace
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

void __fastcall EtwpWriteProcessorTrace(__int64 *a1, __int64 a2, int a3, int a4)
{
  int v4; // r10d
  unsigned int v5; // r10d
  __int64 v6; // rdx
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = *((_DWORD *)a1 + 12);
  v7.Ptr = (ULONGLONG)(a1 + 1);
  v7.Reserved = 0;
  v5 = v4 & 0xFFFFE600 | 2;
  *((_DWORD *)a1 + 9) = a4;
  *((_DWORD *)a1 + 12) = v5;
  *((_DWORD *)a1 + 8) = a3;
  v7.Size = 32;
  v8 = a2;
  v6 = *a1;
  v9 = a3;
  v10 = 0;
  EtwpLogKernelEvent(&v7, *(_QWORD *)(v6 + 1096), *(_DWORD *)v6, 2u, 7968, v5);
}
