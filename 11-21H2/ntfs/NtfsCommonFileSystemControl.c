/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C00E87B4
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E8590 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     NtfsRegisterForKSR @ 0x1C02419E4 (NtfsRegisterForKSR.c)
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
      if ( (dword_1C00A41D0 & 0x4000000) != 0 )
        IoGetActivityIdIrp(a2, (char *)&v11 + 8);
      v7 = NtfsMountVolume(a1);
      if ( !v7 )
      {
        LOBYTE(v9) = 1;
        TxfInitializeVolume(0LL, v9);
        if ( (MEMORY[4] & 0x2000000) == 0 && MEMORY[0xC8] )
          NtfsPostSpecial(0, 0, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
        if ( (MEMORY[4] & 1) != 0 && (MEMORY[4] & 0x800) == 0 )
        {
          v10 = *(_QWORD *)(MEMORY[0xF8] + 16LL);
          if ( v10 )
          {
            if ( (*(_DWORD *)(v10 + 48) & 0x400000) != 0 )
              NtfsRegisterForKSR(DriverObject, 0LL, &NotificationEntry);
          }
        }
      }
      if ( !byte_1C00A476D && !_InterlockedExchange(&dword_1C00A4768, 1) )
      {
        if ( v7 < 0 )
        {
          KeSetEvent(&Event, 0, 0);
        }
        else
        {
          byte_1C00A476C = 1;
          ExQueueWorkItem(&stru_1C00A4748, DelayedWorkQueue);
        }
      }
      break;
    case 4:
      return (unsigned int)NtfsUserFsRequest(a1, a2);
    default:
      v7 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x120638u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x120639u);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741808, a4, 0);
      break;
  }
  return (unsigned int)v7;
}
