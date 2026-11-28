/*
 * XREFs of ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800A69D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z @ 0x180098694 (-Attach@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18009B75C (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800A6A3C (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 */

void __fastcall CInputHostLayout::_s_ProcessNotificationQueue(PTP_CALLBACK_INSTANCE a1, volatile int *a2, PTP_WORK a3)
{
  CInputHostLayout *v4; // [rsp+48h] [rbp+20h] BYREF

  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach((__int64 *)&v4, a2);
    CInputHostLayout::_ProcessNextNotification(v4);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)&v4);
    CoUninitialize();
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)&v4);
  }
}
