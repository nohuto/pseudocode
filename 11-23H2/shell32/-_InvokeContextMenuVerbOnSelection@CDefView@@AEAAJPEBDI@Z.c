/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18037F728
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801B2820 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x18036FA90 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037F7D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(HLOCAL *this, const char *a2, unsigned int a3)
{
  __int64 result; // rax
  PSTR v7; // rcx

  result = 2147500037LL;
  if ( !*((_DWORD *)this + 360) )
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, a2, a3);
  if ( !*((_DWORD *)this + 361) )
  {
    LocalFree(this[182]);
    this[182] = 0LL;
    result = 0LL;
    if ( !a2 || (v7 = StrDupA(a2), this[182] = v7, result = v7 == 0LL ? 0x8007000E : 0, v7) )
    {
      *((_DWORD *)this + 361) = 1;
      *((_DWORD *)this + 362) = a3;
    }
  }
  return result;
}
