/*
 * XREFs of ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z
 * Callers:
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z
 *     ResultFromKnownLastError
 *     Win32RemoveDirectory
 */

__int64 __fastcall CFSTransfer::_RemoveDirectory(CFSTransfer *this, char *a2)
{
  unsigned int v3; // edi

  v3 = 0;
  AvoidCurrentDirectory(a2);
  if ( !(unsigned int)Win32RemoveDirectory((const WCHAR *)a2) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
