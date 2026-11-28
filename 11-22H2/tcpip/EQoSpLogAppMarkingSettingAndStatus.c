/*
 * XREFs of EQoSpLogAppMarkingSettingAndStatus @ 0x1C024C5C0
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C024C894 (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1C017B408 (McTemplateK0d_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall EQoSpLogAppMarkingSettingAndStatus(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (int)a1 >= 0 )
  {
    if ( (EQoSpPolicyAppMarkingSetting == -1 || (unsigned int)EQoSpPolicyAppMarkingSetting <= 1)
      && (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
    {
      return McTemplateK0d_EtwWriteTransfer(a1, &AppMarkingSettingInfo, a3, EQoSpPolicyAppMarkingSetting);
    }
  }
  else if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
  {
    return McTemplateK0q_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &SettingAppMarkingError, 0LL, a1);
  }
  return result;
}
