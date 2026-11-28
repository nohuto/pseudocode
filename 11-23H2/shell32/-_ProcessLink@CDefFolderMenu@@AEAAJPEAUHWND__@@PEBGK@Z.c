/*
 * XREFs of ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x1802BF608
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180078C70 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     SHCreateLinksEx @ 0x1802B95A0 (SHCreateLinksEx.c)
 */

__int64 __fastcall CDefFolderMenu::_ProcessLink(CDefFolderMenu *this, HWND a2, char *a3, __int16 a4)
{
  unsigned int v4; // r10d

  v4 = a3 != 0LL ? 1 : 3;
  if ( ((a3 != 0LL ? 1 : 3) & 2) != 0 && (a4 & 0x400) == 0 )
    v4 |= 4u;
  SHCreateLinksEx(a2, *((_QWORD *)this + 1), a3, *((struct IDataObject **)this + 16), v4, 0LL, 0);
  return 0LL;
}
