/*
 * XREFs of EQoSpLogAutoTuningSettingAndStatus @ 0x1C024C628
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C024C94C (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1C017B408 (McTemplateK0d_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall EQoSpLogAutoTuningSettingAndStatus(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (int)a1 >= 0 )
  {
    if ( (EQoSpPolicyTcpAutoTuningSetting == -2 || (unsigned int)EQoSpPolicyTcpAutoTuningSetting < 4)
      && (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
    {
      return McTemplateK0d_EtwWriteTransfer(a1, &TcpAutotuningLevelInfo, a3, EQoSpPolicyTcpAutoTuningSetting);
    }
  }
  else if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
  {
    return McTemplateK0q_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &SettingTcpAutotuningError, 0LL, a1);
  }
  return result;
}
