/*
 * XREFs of ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x18026D660
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18006EBC0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18026D50C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadWrapper(CCDBurn *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_CDBurn_WizardThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CCDBurn::_WizardThreadProc(a1);
  CCDBurn::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_CDBurn_WizardThread_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
