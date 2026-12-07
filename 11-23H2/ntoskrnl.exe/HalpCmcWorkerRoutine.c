/*
 * XREFs of HalpCmcWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpCmciInit
 *     HalpCmcPollProcessor
 *     KeCancelTimer
 *     KeQueryActiveProcessorCountEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     WheaLogInternalEvent
 */

void __fastcall HalpCmcWorkerRoutine(__int64 a1)
{
  unsigned int v2; // esi
  ULONG ActiveProcessorCount; // r13d
  ULONG v4; // r14d
  int *v5; // r12
  unsigned int v6; // edx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v8; // r15
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edx
  bool v13; // cf
  unsigned int v14; // eax
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-60h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-20h] BYREF

  ++*(_DWORD *)(a1 + 184);
  Affinity = 0LL;
  v2 = 0;
  PreviousAffinity = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  v17 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = 0;
  if ( ActiveProcessorCount )
  {
    v5 = KiProcessorIndexToNumberMappingTable;
    do
    {
      v6 = *v5;
      Affinity.Reserved[1] = 0;
      Affinity.Reserved[2] = 0;
      *(_DWORD *)&Affinity.Group = (unsigned __int16)(v6 >> 6);
      Affinity.Mask = 1LL << (v6 & 0x3F);
      if ( v4 )
      {
        p_PreviousAffinity = 0LL;
      }
      else
      {
        p_PreviousAffinity = &PreviousAffinity;
      }
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      v8 = *(_QWORD *)&KeGetPcr()->HalReserved[6];
      while ( v8 )
      {
        HalpCmcPollProcessor((_WHEA_ERROR_PACKET_V2 *)HalpCmcErrorPacket, HalpCmciEnabled, *(_QWORD *)(v8 + 172), v8);
        v14 = *(_DWORD *)(v8 + 164);
        v8 = *(_QWORD *)(v8 + 184);
        if ( v14 <= v2 )
        {
          v14 = v2;
        }
        v2 = v14;
      }
      ++v4;
      ++v5;
    }
    while ( v4 < ActiveProcessorCount );
  }
  if ( HalpCmciRevertToPolledMode )
  {
    if ( *(_BYTE *)(a1 + 172) )
    {
      if ( *(_DWORD *)(a1 + 184) > 1u )
      {
        v9 = *(_DWORD *)(a1 + 188);
        if ( v9 < *(_DWORD *)(a1 + 180) && v2 < *(_DWORD *)(a1 + 176) )
        {
          *(_DWORD *)(a1 + 188) = v9 + 1;
          KeCancelTimer((PKTIMER)(a1 + 8));
          HalpCmciRevertToPolledMode = 0;
          HalpCmcPollingStarted = 0;
          *((_BYTE *)HalpCmcErrorSource + 48) = 5;
          HalpCmciInit(v11, v10);
          v12 = *(_DWORD *)(a1 + 180);
          v13 = *(_DWORD *)(a1 + 188) < v12;
          LODWORD(v17) = *(_DWORD *)(a1 + 188);
          *(_DWORD *)(a1 + 184) = 0;
          Entry.Header.Signature = 1733060695;
          Entry.Header.Id = -v13 - 2147483620;
          HIDWORD(v17) = *(_DWORD *)(a1 + 176);
          Entry.Header.Version = 1;
          *(_QWORD *)&Entry.Header.Length = 48LL;
          Entry.Header.OwnerTag = 541868360;
          Entry.Header.Flags.AsULONG = 2;
          Entry.Header.PayloadLength = 16;
          *(_QWORD *)((char *)&v17 + 4) = __PAIR64__(v2, v12);
          WheaLogInternalEvent(&Entry);
        }
      }
    }
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  _InterlockedExchange((volatile __int32 *)(a1 + 168), 0);
}
