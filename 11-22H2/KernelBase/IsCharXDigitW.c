/*
 * XREFs of IsCharXDigitW @ 0x180132F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCharXDigitW(unsigned __int16 a1)
{
  int v1; // eax
  unsigned __int8 *v2; // rdx

  v1 = HIBYTE(a1);
  if ( v1 )
  {
    v2 = byte_1802CCBA0;
    if ( v1 == 255 )
      v2 = (unsigned __int8 *)&unk_1802CCDF0;
  }
  else
  {
    v2 = (unsigned __int8 *)&unk_1802CCDE8;
  }
  return ((unsigned int)dword_1802CCEB0[v2[(unsigned __int8)a1 >> 5]] >> (a1 & 0x1F)) & 1;
}
