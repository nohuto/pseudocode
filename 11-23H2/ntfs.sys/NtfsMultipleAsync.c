/*
 * XREFs of NtfsMultipleAsync
 * Callers:
 *     NtfsFixDataError
 *     NtfsNonCachedIo
 * Callees:
 *     NtfsPreProcessIo
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsMultipleAsync(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _QWORD *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  _QWORD *v6; // r10
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 (__fastcall *v12)(); // rcx
  unsigned int v13; // edi
  __int64 result; // rax
  _IRP *v15; // r13
  PVOID Context; // r14
  __int64 v17; // rcx
  char v18; // si
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v20; // rcx
  int v21; // eax
  unsigned __int32 v22; // r14d
  NTSTATUS v23; // edx
  int v24; // [rsp+34h] [rbp-64h]
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp-58h] BYREF
  _OWORD Parameter[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v28; // [rsp+68h] [rbp-30h]

  v6 = a3;
  if ( *(_QWORD *)(a6 + 8) == a4 )
  {
    v9 = *(_BYTE *)(a1 + 12) & 1;
    if ( !v9 )
    {
      *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    }
    v10 = *(_QWORD *)(a1 + 200);
    v11 = *(_QWORD *)(a4 + 184);
    v12 = NtfsMasterIrpSyncCompletionRoutine;
    if ( !v9 )
    {
      v12 = (__int64 (__fastcall *)())&NtfsMasterIrpAsyncCompletionRoutine;
    }
    *(_QWORD *)(v11 - 16) = v12;
    *(_QWORD *)(v11 - 8) = v10;
    *(_BYTE *)(v11 - 69) = 0;
    *(_BYTE *)(v11 - 69) = 64;
    *(_BYTE *)(v11 - 69) = -64;
    *(_BYTE *)(v11 - 69) = -32;
    v13 = a5;
  }
  else
  {
    v13 = a5;
    NtfsPreProcessIo(a1, a4, a5);
    v6 = a3;
  }
  result = 0LL;
  v24 = 0;
  while ( (unsigned int)result < v13 )
  {
    v15 = *(_IRP **)(a6 + 16 * result + 8);
    Context = NtfsReserveStackStorage;
    v17 = v6[23];
    memset(Parameter, 0, sizeof(Parameter));
    v28 = 0LL;
    v18 = 0;
    CurrentStackLocation = v15->Tail.Overlay.CurrentStackLocation;
    if ( v6 != MmBadPointer
      && CurrentStackLocation[-1].MajorFunction == 4
      && (*(_DWORD *)(v17 + 24) & 0x40000) != 0
      && (*(_DWORD *)(v6[22] + 4LL) & 0x100) == 0 )
    {
      CurrentStackLocation[-1].Flags |= 0x20u;
    }
    if ( a1 )
    {
      v20 = *(_QWORD *)(a1 + 136);
      v21 = *(_DWORD *)(v20 + 4);
      if ( (v21 & 0x20000000) == 0 )
      {
        *(_DWORD *)(v20 + 4) = v21 | 0x20000000;
        v18 = 1;
      }
    }
    HighLimit = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
    {
      *(_QWORD *)&Parameter[0] = a2;
      *((_QWORD *)&Parameter[0] + 1) = v15;
      v22 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
      v23 = v28;
    }
    else
    {
      v22 = 0;
      v23 = IofCallDriver(a2, v15);
    }
    if ( (v23 == STATUS_FILE_CORRUPT_ERROR || v23 == STATUS_DISK_CORRUPT_ERROR || v23 == STATUS_EA_CORRUPT_ERROR)
      && NtfsStatusDebugFlags
      && (unsigned int)(v23 - 298) > 1
      && (unsigned int)(v23 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v23, 0xC5A2Eu);
    }
    if ( v18 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x20000000u;
    }
    if ( NtfsStatusDebugFlags
      && v22
      && v22 != 294
      && v22 - 298 > 1
      && v22 < 0xFFFFFFED
      && v22 != -1073741608
      && v22 != -1073741802
      && v22 != -1073741807
      && v22 + 2147483643 > 1
      && v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v22, 0xC5A58u);
    }
    result = (unsigned int)++v24;
    v6 = a3;
  }
  return result;
}
