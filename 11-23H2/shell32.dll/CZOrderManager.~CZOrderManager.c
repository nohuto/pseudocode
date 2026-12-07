/*
 * XREFs of ??1CZOrderManager@@AEAA@XZ
 * Callers:
 *     ?Release@CZOrderManager@@UEAAKXZ
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ
 */

void __fastcall CZOrderManager::~CZOrderManager(struct _DSA **this)
{
  CZOrderManager::s_pInstance = 0LL;
  *this = (struct _DSA *)&CZOrderManager::`vftable';
  if ( CZOrderManager::s_hHook )
  {
    UnhookWinEvent(CZOrderManager::s_hHook);
    CZOrderManager::s_hHook = 0LL;
  }
  CDSA_Base<HWND__ *>::Destroy(this + 2);
}
