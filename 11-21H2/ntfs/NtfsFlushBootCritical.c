/*
 * XREFs of NtfsFlushBootCritical @ 0x1C0114644
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFlushFcbFileRecords @ 0x1C011485C (NtfsFlushFcbFileRecords.c)
 */

__int64 __fastcall NtfsFlushBootCritical(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  NTSTATUS Status; // ebx
  char v7; // si
  __int64 *v8; // r12
  __int64 v9; // rdx
  _QWORD *v10; // rax
  char v12; // [rsp+20h] [rbp-48h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+10h]
  __int64 v15; // [rsp+80h] [rbp+18h]

  v15 = a3;
  v14 = a2;
  v3 = a3;
  v4 = a2;
  Status = 0;
  IoStatus = 0LL;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v7 = 1;
  v12 = 1;
  do
  {
    if ( ((*(_DWORD *)(v4 + 248) - 144) & 0xFFFFFFEF) == 0 )
    {
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 280) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && IoStatus.Status != -1073741807
          && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x1101EEu);
          Status = IoStatus.Status;
        }
        v3 = v15;
        v4 = v14;
        v7 = v12;
      }
    }
    if ( Status < 0 )
      break;
    v8 = (__int64 *)(v4 + 176);
    Status = NtfsFlushFcbFileRecords((int)a1, *(_QWORD *)(v4 + 176));
    if ( Status < 0 )
      break;
    if ( v3 )
    {
      NtfsAcquireExclusiveScbEx(a1, v3, 0);
      NtfsReleaseFcbEx((__int64)a1, *v8, 0);
      v4 = v3;
      v14 = v3;
    }
    else
    {
      v9 = *v8;
      v10 = (_QWORD *)(*v8 + 48);
      if ( (_QWORD *)*v10 == v10 )
      {
        NtfsReleaseFcbEx((__int64)a1, v9, 0);
        v7 = 0;
        v12 = 0;
        v4 = 0LL;
        v14 = 0LL;
        continue;
      }
      v4 = *(_QWORD *)(*v10 - 32LL);
      if ( v4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v4, 0);
        v9 = *v8;
      }
      else
      {
        v7 = 0;
        v12 = 0;
      }
      NtfsReleaseFcbEx((__int64)a1, v9, 0);
      v14 = v4;
    }
    v3 = 0LL;
    v15 = 0LL;
  }
  while ( v4 );
  if ( v7 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 176), 0);
  return (unsigned int)Status;
}
