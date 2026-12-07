/*
 * XREFs of ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z
 * Callers:
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall SetClipboardText(HWND a1, HANDLE a2)
{
  signed int Error; // ebx

  if ( OpenClipboard(a1) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      return (unsigned int)Error;
    }
  }
  EmptyClipboard();
  if ( SetClipboardData(0xDu, a2) != a2 )
  {
    Error = ResultFromKnownLastError();
  }
  CloseClipboard();
  return (unsigned int)Error;
}
