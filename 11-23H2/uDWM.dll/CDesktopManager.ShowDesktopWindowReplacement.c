/*
 * XREFs of ?ShowDesktopWindowReplacement@CDesktopManager@@QEAAX_N_K@Z
 * Callers:
 *     ?UpdateDesktopWindowReplacement@CWindowList@@AEAAJ_K@Z
 * Callees:
 *     ?CreateDesktopWindowForLogonDesktop@CDesktopManager@@CAH_K@Z
 *     ?DestroyDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?FindElement@?$CGenericTableMap@_KUDESKTOP_WINDOWLIST_MAP_ENTRY@CWindowList@@@@QEAAPEAUDESKTOP_WINDOWLIST_MAP_ENTRY@CWindowList@@_K@Z
 */

void __fastcall CDesktopManager::ShowDesktopWindowReplacement(CDesktopManager *this, char a2, __int64 a3)
{
  char v4; // bl
  _BYTE *Element; // rax

  v4 = a2 && !*((_BYTE *)this + 20);
  if ( *((_BYTE *)CGenericTableMap<unsigned __int64,CWindowList::DESKTOP_WINDOWLIST_MAP_ENTRY>::FindElement(
                    (_RTL_GENERIC_TABLE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54) + 8LL),
                    a3)
       + 72) != v4 )
  {
    Element = CGenericTableMap<unsigned __int64,CWindowList::DESKTOP_WINDOWLIST_MAP_ENTRY>::FindElement(
                (_RTL_GENERIC_TABLE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54) + 8LL),
                a3);
    if ( Element )
    {
      Element[72] = v4;
    }
    if ( v4 )
    {
      CDesktopManager::CreateDesktopWindowForLogonDesktop(a3);
    }
    else
    {
      CDesktopManager::DestroyDesktopWindowReplacement(a3);
    }
  }
}
