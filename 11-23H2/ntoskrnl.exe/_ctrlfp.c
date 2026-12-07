/*
 * XREFs of _ctrlfp
 * Callers:
 *     _call_matherr
 *     _handle_error
 *     _handle_errorf
 * Callees:
 *     _get_fpsr
 *     _set_fpsr
 */

__int64 __fastcall ctrlfp(int a1, int a2)
{
  unsigned int fpsr; // esi
  unsigned int v5; // ecx

  fpsr = get_fpsr();
  v5 = a2 & a1 | fpsr & (~(_WORD)a2 | 0xFFFF807F);
  if ( byte_140C09790 && (v5 & 0x40) != 0 )
  {
    set_fpsr(v5);
  }
  else
  {
    set_fpsr(v5 & 0xFFFFFFBF);
  }
  return fpsr;
}
