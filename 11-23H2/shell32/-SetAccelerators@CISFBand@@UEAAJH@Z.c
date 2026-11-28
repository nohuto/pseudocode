/*
 * XREFs of ?SetAccelerators@CISFBand@@UEAAJH@Z @ 0x180665C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::SetAccelerators(CISFBand *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this - 4) = *((_DWORD *)this - 4) & 0xFFFFFF7F | (a2 != 0 ? 0x80 : 0);
  return result;
}
