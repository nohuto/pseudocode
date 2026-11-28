/*
 * XREFs of ??1CZOrderManager@@AEAA@XZ @ 0x1800D487C
 * Callers:
 *     ?Release@CZOrderManager@@UEAAKXZ @ 0x1800D4B70 (-Release@CZOrderManager@@UEAAKXZ.c)
 * Callees:
 *     <none>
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
