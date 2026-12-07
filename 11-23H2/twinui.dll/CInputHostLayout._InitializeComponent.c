/*
 * XREFs of ?_InitializeComponent@CInputHostLayout@@IEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     __security_check_cookie
 */

signed int __fastcall CInputHostLayout::_InitializeComponent(char *pv)
{
  signed int result; // eax
  PTP_WORK ThreadpoolWork; // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

  v4[0] = *(_OWORD *)&SID_InputHostLayout.Revision;
  v4[1] = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)(pv + 72),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
             1uLL);
  if ( result >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(CInputHostLayout::_s_ProcessNotificationQueue, pv, 0LL);
    *((_QWORD *)pv + 42) = ThreadpoolWork;
    if ( ThreadpoolWork )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
      {
        return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
