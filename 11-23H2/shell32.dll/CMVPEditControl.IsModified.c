/*
 * XREFs of ?IsModified@CMVPEditControl@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::IsModified(HWND *this, int *a2)
{
  int v3; // eax

  if ( this[36] )
  {
    v3 = SendMessageW(this[36], 0xB8u, 0LL, 0LL);
  }
  else
  {
    v3 = *((_DWORD *)this + 8);
  }
  *a2 = v3;
  return 0LL;
}
