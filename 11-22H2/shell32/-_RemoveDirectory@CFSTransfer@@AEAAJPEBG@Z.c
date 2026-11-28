/*
 * XREFs of ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x18055339C
 * Callers:
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x18054C370 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x18054D560 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     Win32RemoveDirectory @ 0x180249BE0 (Win32RemoveDirectory.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x180548C24 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::_RemoveDirectory(CFSTransfer *this, char *a2)
{
  unsigned int v3; // edi

  v3 = 0;
  AvoidCurrentDirectory(a2);
  if ( !(unsigned int)Win32RemoveDirectory((const WCHAR *)a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
