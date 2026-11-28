/*
 * XREFs of ConvertComNameToNumber @ 0x18017278C
 * Callers:
 *     GetCommPorts @ 0x180172D90 (GetCommPorts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertComNameToNumber(unsigned __int16 *a1, _DWORD *a2)
{
  _WORD *v2; // r8
  int v3; // r9d
  _WORD *v5; // r11
  int v6; // edx

  v2 = (_WORD *)*((_QWORD *)a1 + 1);
  v3 = 0;
  *a2 = 0;
  if ( !*v2 )
    return 3221225485LL;
  v5 = &v2[(unsigned __int64)*a1 >> 1];
  while ( 1 )
  {
    if ( v2 >= v5 )
      return 0LL;
    v6 = (unsigned __int16)*v2;
    if ( (unsigned __int16)(v6 - 48) > 9u )
      break;
    ++v2;
    v3 = v6 + 2 * (5 * v3 - 24);
    *a2 = v3;
  }
  return (_WORD)v6 != 0 ? 0xC000000D : 0;
}
