/*
 * XREFs of EtwpLogMemInfo
 * Callers:
 *     EtwpLogMemInfoRundown
 *     EtwpLogMemInfoTimerCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     EtwTraceKernelEvent
 *     EtwWrite
 *     memset
 *     MmQueryMemoryListInformation
 */

__int64 __fastcall EtwpLogMemInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 result; // rax
  char v6; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+34h] [rbp-CCh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8[11]; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F0h] [rbp-10h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+100h] [rbp+0h] BYREF
  __int64 v11; // [rsp+110h] [rbp+10h]
  int v12; // [rsp+118h] [rbp+18h]
  int v13; // [rsp+11Ch] [rbp+1Ch]

  LODWORD(v7) = 0;
  memset(v8, 0, sizeof(v8));
  UserData.Reserved = 0;
  UserData.Ptr = (ULONGLONG)&v6;
  v6 = 8;
  UserData.Size = 1;
  MmQueryMemoryListInformation(0LL, v8, 0xB0u, v4, &v7);
  v10.Reserved = 0;
  v13 = 0;
  v10.Ptr = (ULONGLONG)v8;
  v10.Size = 176;
  v11 = a2;
  v12 = 32;
  if ( a1 )
  {
    EtwpLogKernelEvent(&v10, *(_QWORD *)(a1 + 1096), *(_DWORD *)a1, 2u, 624, 4200451);
  }
  else
  {
    if ( EtwpHostSiloState != -4540 && (*(_DWORD *)(EtwpHostSiloState + 4544) & 0x80000) != 0 )
    {
      EtwWrite(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MEMINFO, 0LL, 3u, &UserData);
    }
    EtwTraceKernelEvent((__int64)&v10, 2u, 0x20080000u, 624, 4200451);
  }
  return result;
}
