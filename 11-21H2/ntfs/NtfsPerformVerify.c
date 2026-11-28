/*
 * XREFs of NtfsPerformVerify @ 0x1C0293AB0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsPerformVerify(__int64 a1, _IRP *a2)
{
  __int64 v2; // rax
  BOOLEAN v5; // cl
  __int64 v6; // rsi
  __int64 v7; // r8
  _DEVICE_OBJECT *v8; // r14
  NTSTATUS result; // eax
  unsigned int v10; // ebx
  char v11; // al
  NTSTATUS v12; // eax
  char v13; // al
  NTSTATUS v14; // eax

  v2 = *((_QWORD *)a2 + 23);
  v5 = 0;
  v6 = *(_QWORD *)(v2 + 48);
  v7 = *(_QWORD *)(*(_QWORD *)(v2 + 40) + 632LL);
  v8 = *(_DEVICE_OBJECT **)(v7 + 16);
  if ( !*(_BYTE *)(a1 + 28) && !*(_WORD *)(v6 + 88) )
    v5 = *(_QWORD *)(v6 + 64) == 0LL;
  result = IoVerifyVolume(*(PDEVICE_OBJECT *)(v7 + 16), v5);
  v10 = result;
  if ( !*(_BYTE *)(a1 + 28) && !*(_QWORD *)(v6 + 64) && (!result || result == -1073741806) )
  {
    v11 = NtfsStatusDebugFlags;
    *((_QWORD *)a2 + 7) = 1LL;
    *(_DWORD *)(a1 + 20) = 260;
    if ( v11 )
      NtfsStatusTraceAndDebugInternal(a1, 0x104u, 0x23184Du);
    v12 = FsRtlNormalizeNtstatus(260, -1073741823);
    ExRaiseStatus(v12);
  }
  if ( result < 0 )
  {
    if ( (unsigned int)(result + 1073741662) <= 1
      || (unsigned int)(result + 1073741806) <= 2
      || result == -2147483626
      || result == -1073741643 )
    {
      IoSetHardErrorOrVerifyDevice(a2, v8);
    }
    v13 = NtfsStatusDebugFlags;
    *(_DWORD *)(a1 + 20) = v10;
    if ( v13
      && v10 < 0xFFFFFFED
      && v10 != -1073741802
      && v10 != -1073741807
      && v10 + 2147483643 > 1
      && v10 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v10, 0x23185Du);
    }
    v14 = FsRtlNormalizeNtstatus(v10, -1073741823);
    ExRaiseStatus(v14);
  }
  return result;
}
