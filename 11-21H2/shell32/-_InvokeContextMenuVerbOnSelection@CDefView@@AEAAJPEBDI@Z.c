/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18023E670
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x18022A830 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x18022D050 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18023E71C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(HLOCAL *this, const char *a2, unsigned int a3)
{
  __int64 result; // rax
  PSTR v7; // rcx

  result = 2147500037LL;
  if ( !*((_DWORD *)this + 354) )
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, a2, a3);
  if ( !*((_DWORD *)this + 355) )
  {
    LocalFree(this[179]);
    this[179] = 0LL;
    result = 0LL;
    if ( !a2 || (v7 = StrDupA(a2), this[179] = v7, result = v7 == 0LL ? 0x8007000E : 0, v7) )
    {
      *((_DWORD *)this + 355) = 1;
      *((_DWORD *)this + 356) = a3;
    }
  }
  return result;
}
