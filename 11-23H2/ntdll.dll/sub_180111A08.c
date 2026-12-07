/*
 * XREFs of sub_180111A08
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180111A08(int a1, _DWORD *a2, int *a3)
{
  char v3; // of
  double v4; // st7

  if ( !v3 )
  {
    JUMPOUT(0x180111A85LL);
  }
  *((_WORD *)a2 - 63) = (__int16)v4;
  return RtlpWow64CtxFromAmd64(a1, a2, a3);
}
