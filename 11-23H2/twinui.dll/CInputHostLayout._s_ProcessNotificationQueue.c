/*
 * XREFs of ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CInputHostLayout::_s_ProcessNotificationQueue(
        PTP_CALLBACK_INSTANCE Instance,
        volatile int *Context,
        PTP_WORK Work)
{
  CInputHostLayout *v4; // [rsp+48h] [rbp+20h] BYREF

  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach((__int64 *)&v4, Context);
    CInputHostLayout::_ProcessNextNotification((RTL_SRWLOCK *)v4);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)&v4);
    CoUninitialize();
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)&v4);
  }
}
