/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z
 * Callers:
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(HLOCAL *this, const char *a2, int a3)
{
  __int64 result; // rax
  PSTR v7; // rcx

  result = 2147500037LL;
  if ( !*((_DWORD *)this + 360) )
  {
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, a2, a3);
  }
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
