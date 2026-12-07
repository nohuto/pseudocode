/*
 * XREFs of HalpCmciInit
 * Callers:
 *     HalpCmcWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     HalpCmciInitializeErrorPacket
 *     HalpCmciInitProcessor
 *     HalpCmciLoadThresholdConfiguration
 *     KeQueryActiveProcessorCountEx
 *     KeQueryPerformanceCounter
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

void __fastcall HalpCmciInit(__int64 a1, __int64 a2)
{
  PVOID v2; // r12
  LARGE_INTEGER PerformanceCounter; // rdi
  ULONG v4; // ebp
  ULONG ActiveProcessorCount; // r15d
  int *v6; // r14
  unsigned int v7; // ecx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 i; // rsi
  __int64 v10; // rbx
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-48h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-38h] BYREF

  v2 = HalpCmcErrorSource;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  HalpCmciLoadThresholdConfiguration(a1, a2);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v4 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    v6 = KiProcessorIndexToNumberMappingTable;
    do
    {
      v7 = *v6;
      Affinity.Reserved[1] = 0;
      Affinity.Reserved[2] = 0;
      *(_DWORD *)&Affinity.Group = (unsigned __int16)(v7 >> 6);
      Affinity.Mask = 1LL << (v7 & 0x3F);
      if ( v4 )
      {
        p_PreviousAffinity = 0LL;
      }
      else
      {
        p_PreviousAffinity = &PreviousAffinity;
      }
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
      {
        v10 = *(_QWORD *)(i + 172);
        *(LARGE_INTEGER *)(i + 112) = PerformanceCounter;
        HalpCmciInitializeErrorPacket((__int64)v2, v10);
        HalpCmciInitProcessor((__int64)v2, v10);
      }
      ++v4;
      ++v6;
    }
    while ( v4 < ActiveProcessorCount );
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}
