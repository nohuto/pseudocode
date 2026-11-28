/*
 * XREFs of ?SetNoText@CISFBand@@UEAAJH@Z @ 0x180665F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::SetNoText(CISFBand *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this - 4) = *((_DWORD *)this - 4) & 0xFFFFFFFE | (a2 != 0);
  return result;
}
