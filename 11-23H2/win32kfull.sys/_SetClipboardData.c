/*
 * XREFs of _SetClipboardData
 * Callers:
 *     NtUserSetClipboardData
 *     xxxSnapWindow
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     UserSetLastError
 */

__int64 __fastcall SetClipboardData(unsigned int a1, char *a2, int a3, int a4)
{
  struct tagWINDOWSTATION *v8; // rcx
  unsigned int v10; // esi

  v8 = CheckClipboardAccess();
  if ( !v8 )
  {
    return 0LL;
  }
  if ( (unsigned __int64)(a2 - 1) <= 3 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  v10 = InternalSetClipboardData(v8, a1, a2, a3, a4);
  if ( v10 )
  {
    if ( a1 == 2 )
    {
      GreSetBitmapOwner((__int64)a2, 0LL);
    }
    else if ( a1 == 9 )
    {
      GreSetPaletteOwner((__int64)a2, 0LL);
    }
  }
  return v10;
}
