/*
 * XREFs of ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180178350
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180178390 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppID(
        CHostedApplicationActivationManager *this,
        const struct tagRECT *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IUnknown *a5,
        struct IHostedApplicationFrameWindow **a6)
{
  return CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(this, 0LL, a2, a3, a4, a5, a6);
}
