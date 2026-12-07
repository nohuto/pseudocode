/*
 * XREFs of ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z
 */

__int64 __fastcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppID(
        CHostedApplicationActivationManager *this,
        struct tagRECT *a2,
        CallerIdentity *a3,
        unsigned __int16 *a4,
        struct IUnknown *a5,
        struct IHostedApplicationFrameWindow **a6)
{
  return CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(
           (__int64)this,
           0LL,
           a2,
           a3,
           a4,
           a5,
           (struct IInspectable *)a6);
}
