/*
 * XREFs of VidSchiSwitchNodeFromContext
 * Callers:
 *     ?VidSchiSwitchNodeFromDevice@@YAXPEAX@Z
 *     VidSchiSwitchFromSuspendedDevices
 * Callees:
 *     _guard_dispatch_icall_nop
 *     VidSchGetNewSubmissionFenceId
 *     VidSchiAllocateDmaPacket
 *     VidSchiSendToExecutionQueueWithWait
 *     VidSchWaitForEvents
 */

__int64 __fastcall VidSchiSwitchNodeFromContext(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 v3; // rsi
  _QWORD *DmaPacket; // rdi
  void (__fastcall *v5)(_QWORD); // rax
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  _KEVENT *p_Event; // [rsp+60h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 96);
  if ( a1 == *(_QWORD *)(result + 224) )
  {
    result = *(unsigned int *)(result + 2888);
    if ( !(_DWORD)result )
    {
      v2 = *(_QWORD *)(a1 + 96);
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 32LL);
      DmaPacket = VidSchiAllocateDmaPacket(v2);
      *((_DWORD *)DmaPacket + 22) = 0;
      *(_DWORD *)DmaPacket = 912353622;
      DmaPacket[10] = SharedUserData.TickCountQuad;
      *((_DWORD *)DmaPacket + 18) = 7;
      DmaPacket[6] = *(_QWORD *)(v2 + 32);
      VidSchGetNewSubmissionFenceId(v3, 0LL, *(unsigned __int16 *)(v2 + 4), DmaPacket + 13);
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      *((_DWORD *)DmaPacket + 23) |= 0x1000u;
      DmaPacket[25] = &Event;
      *(_BYTE *)(v3 + 54) = 1;
      if ( *(_DWORD *)(v2 + 11272) != -1 )
      {
        v5 = *(void (__fastcall **)(_QWORD))(v3 + 3056);
        if ( v5 )
        {
          v5(*(_QWORD *)(v3 + 3120));
        }
      }
      *(_BYTE *)(v3 + 54) = 0;
      *((_DWORD *)DmaPacket + 23) |= 0x400u;
      VidSchiSendToExecutionQueueWithWait((__int64)DmaPacket, 0);
      p_Event = &Event;
      return VidSchWaitForEvents(v3, 1u, (PVOID *)&p_Event, 0LL, 0);
    }
  }
  return result;
}
