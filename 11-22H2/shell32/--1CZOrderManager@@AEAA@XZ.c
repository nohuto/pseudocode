/*
 * XREFs of ??1CZOrderManager@@AEAA@XZ @ 0x18006EE90
 * Callers:
 *     ?Release@CZOrderManager@@UEAAKXZ @ 0x18006F690 (-Release@CZOrderManager@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZOrderManager::~CZOrderManager(CZOrderManager *this)
{
  CZOrderManager::s_pInstance = 0LL;
  *(_QWORD *)this = &CZOrderManager::`vftable';
  if ( CZOrderManager::s_hHook )
  {
    UnhookWinEvent(CZOrderManager::s_hHook);
    CZOrderManager::s_hHook = 0LL;
  }
  CDSA_Base<HWND__ *>::Destroy((char *)this + 16);
}
