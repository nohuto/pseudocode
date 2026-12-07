/*
 * XREFs of ?HasRawKeyboardPerThreadRegistration@@YAHPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     DestroyThreadHidObjects
 *     UnregisterModernAppThreadForRawKeyboard
 * Callees:
 *     <none>
 */

__int64 __fastcall HasRawKeyboardPerThreadRegistration(const struct tagPROCESSINFO *a1)
{
  __int64 i; // rdx

  for ( i = *((_QWORD *)a1 + 41); ; i = *(_QWORD *)(i + 672) )
  {
    if ( !i )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)(i + 1280) & 0x200000) != 0 )
    {
      break;
    }
  }
  return 1LL;
}
