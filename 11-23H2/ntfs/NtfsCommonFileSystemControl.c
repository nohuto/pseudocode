/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C00F4F44
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x1C0194B0C (NtfsPostSpecial.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 *     NtfsRegisterForKSR @ 0x1C024B0C4 (NtfsRegisterForKSR.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v11; // [rsp+58h] [rbp-80h] BYREF
  __int64 v12; // [rsp+68h] [rbp-70h]

  v11 = 0LL;
  v12 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  switch ( *(_BYTE *)(v6 + 1) )
  {
    case 0:
      return (unsigned int)NtfsUserFsRequest(a1, a2);
    case 1:
      if ( (dword_1C00A81B8 & 0x4000000) != 0 )
        IoGetActivityIdIrp(a2, (char *)&v11 + 8);
      v7 = NtfsMountVolume(a1);
      if ( !v7 )
      {
        LOBYTE(v9) = 1;
        TxfInitializeVolume(0LL, v9);
        if ( (MEMORY[4] & 0x2000000) == 0 && MEMORY[0xC8] )
          NtfsPostSpecial(0, 0, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
        if ( (MEMORY[4] & 0x801) == 1 )
        {
          v10 = *(_QWORD *)(MEMORY[0xF8] + 16LL);
          if ( v10 )
          {
            if ( (*(_DWORD *)(v10 + 48) & 0x400000) != 0 )
              NtfsRegisterForKSR(DriverObject, 0LL, &NotificationEntry);
          }
        }
      }
      if ( !byte_1C00A8755 && !_InterlockedExchange(&dword_1C00A8750, 1) )
      {
        if ( v7 < 0 )
        {
          KeSetEvent(&Event, 0, 0);
        }
        else
        {
          byte_1C00A8754 = 1;
          ExQueueWorkItem(&stru_1C00A8730, DelayedWorkQueue);
        }
      }
      break;
    case 4:
      return (unsigned int)NtfsUserFsRequest(a1, a2);
    default:
      v7 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x120639u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x12063Au);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
      break;
  }
  return (unsigned int)v7;
}
