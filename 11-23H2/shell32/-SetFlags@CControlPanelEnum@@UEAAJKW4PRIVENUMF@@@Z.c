/*
 * XREFs of ?SetFlags@CControlPanelEnum@@UEAAJKW4PRIVENUMF@@@Z @ 0x1804B0050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelEnum::SetFlags(__int64 a1, int a2, char a3)
{
  __int64 result; // rax

  if ( (a3 & 1) == 0 )
    return 2147500037LL;
  result = 0LL;
  *(_WORD *)(a1 + 32) = 256;
  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
