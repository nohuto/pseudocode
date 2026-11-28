/*
 * XREFs of PciGetHackFlagsFromEM @ 0x1C00085B4
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetHackFlagsFromEM(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-10h] BYREF
  __int64 v3; // [rsp+28h] [rbp-8h]
  int v4; // [rsp+40h] [rbp+10h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+18h] BYREF

  v4 = 0;
  v5 = &v2;
  result = EmClientRuleEvaluate(&GUID_EM_PCI_DEVICE_HACK_RULE, &v5, 1LL, &v4, a1, 8LL);
  if ( (int)result >= 0 )
  {
    result = EmClientRuleEvaluate(&GUID_EM_PCI_D0_DELAY_RULE, &v5, 1LL, &v4, v2, v3);
    if ( (int)result >= 0 )
    {
      result = EmClientRuleEvaluate(&GUID_EM_PCI_DEVICE_SET_MPSSIZE_RULE, &v5, 1LL, &v4, v2, v3);
      if ( (int)result >= 0 )
      {
        result = EmClientRuleEvaluate(&GUID_EM_PCI_DEVICE_HACK_BIOS_MATCH_RULE, &v5, 1LL, &v4, v2, v3);
        if ( (int)result >= 0 )
        {
          result = EmClientRuleEvaluate(&GUID_EM_PCI_DEVICE_HACK_CPU_MATCH_RULE, &v5, 1LL, &v4, v2, v3);
          if ( (int)result >= 0 )
          {
            result = EmClientRuleEvaluate(&GUID_EM_PCI_DEVICE_DISABLE_PCI_EXPRESS_ASPM_RULE, &v5, 1LL, &v4, v2, v3);
            if ( (int)result >= 0 )
            {
              if ( v4 == 2 )
                PciSystemWideHackFlags |= 0x40u;
              if ( !DmaNonworkingListDev )
              {
                result = EmClientRuleEvaluate(
                           &GUID_EM_PCI_DEVICE_DMA_REMAPPING_ERROR_HANDLING_RULE,
                           &v5,
                           1LL,
                           &v4,
                           v2,
                           v3);
                if ( (int)result < 0 )
                  return result;
                if ( v4 == 2 )
                  DmaNonworkingListDev = 1;
              }
              if ( !InterruptNonworkingListDev )
              {
                result = EmClientRuleEvaluate(
                           &GUID_EM_PCI_DEVICE_INTERRUPT_REMAPPING_NOT_ALL_REMAPPED_RULE,
                           &v5,
                           1LL,
                           &v4,
                           v2,
                           v3);
                if ( (int)result < 0 )
                  return result;
                if ( v4 == 2 )
                  InterruptNonworkingListDev = 1;
              }
              if ( !LOBYTE(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) )
              {
                result = EmClientRuleEvaluate(
                           &GUID_EM_RULE_SKIP_MEMORY_OVERWRITE_REQUEST_CONTROL_LOCK_ACTION,
                           &v5,
                           1LL,
                           &v4,
                           v2,
                           v3);
                if ( (int)result < 0 )
                  return result;
                if ( v4 == 2 )
                  LOBYTE(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) = 1;
              }
              return 0LL;
            }
          }
        }
      }
    }
  }
  return result;
}
