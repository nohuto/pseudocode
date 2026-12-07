/*
 * XREFs of EQoSpLogAutoTuningSettingAndStatus
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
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
