/*
 * XREFs of HalpInitializeMce
 * Callers:
 *     HalpInitializeErrSrc
 * Callees:
 *     __security_check_cookie
 *     HalpHandlePreviousMcaErrors
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpInitializeGhesRecovery
 *     HalpMcaExtendedLogInitialize
 *     HalpMcaSetFeatureFlags
 *     HalpMceInit
 *     HalpMceInitializeRecovery
 *     HalpMceInitProcessor
 *     KeQueryActiveProcessorCountEx
 *     KeSetSystemGroupAffinityThread
 */

__int64 __fastcall HalpInitializeMce(int a1, _DWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  ULONG v8; // edi
  ULONG ActiveProcessorCount; // ebp
  int *v10; // rsi
  unsigned int v11; // edx
  _GROUP_AFFINITY *v12; // rdx
  __int64 i; // rbx
  signed __int32 v14[8]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v15; // [rsp+20h] [rbp-38h]
  _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-30h] BYREF
  __int128 v17; // [rsp+38h] [rbp-20h] BYREF

  v15 = 0LL;
  Affinity = 0LL;
  v17 = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      HalpMceErrorSourceId = a2[7];
      HalpMceErrorSource = a2;
      HalpMceInit((__int64)a2);
      if ( HalpMcaExtendedLoggingSupported )
      {
        HalpMcaExtendedLogInitialize();
      }
      if ( !PshedIsSystemWheaEnabled() )
      {
        HalpHandlePreviousMcaErrors(HalpMcaBanksValidOnBoot != 0);
      }
      _InterlockedOr(v14, 0);
      if ( (unsigned __int8)PshedInitAvailable(v5, v4, v6, v7, v15) )
      {
        PshedInitGlobal();
        v8 = 0;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount )
        {
          v10 = KiProcessorIndexToNumberMappingTable;
          do
          {
            v11 = *v10;
            Affinity.Reserved[1] = 0;
            Affinity.Reserved[2] = 0;
            *(_DWORD *)&Affinity.Group = (unsigned __int16)(v11 >> 6);
            Affinity.Mask = 1LL << (v11 & 0x3F);
            if ( v8 )
            {
              v12 = 0LL;
            }
            else
            {
              v12 = (_GROUP_AFFINITY *)&v17;
            }
            KeSetSystemGroupAffinityThread(&Affinity, v12);
            for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
            {
              PshedInitProc(*(unsigned int *)(i + 172));
            }
            ++v8;
            ++v10;
          }
          while ( v8 < ActiveProcessorCount );
        }
      }
      HalpMcaWheaReady = 1;
    }
    else
    {
      LODWORD(v15) = KeGetPcr()->Prcb.Number;
      HalpMceInitProcessor((__int64)a2, v15);
      HalpHandlePreviousMcaErrorsOnProcessor(0LL, 0LL, v15);
    }
  }
  else
  {
    HalpMceErrorSourceId = a2[7];
    HalpMceErrorSource = a2;
    HalpMcaSetFeatureFlags();
    HalpInitializeGhesRecovery();
    HalpMceInitializeRecovery();
    HalpMceInit((__int64)a2);
  }
  return 0LL;
}
