/*
 * XREFs of sub_180041578 @ 0x180041578
 * Callers:
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     GetCPHashNode @ 0x1800413D0 (GetCPHashNode.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_180041578(unsigned int a1, _QWORD *a2)
{
  PVOID result; // rax
  __int64 i; // rcx

  result = qword_1803835F0;
  for ( i = *((_QWORD *)qword_1803835F0 + a1 % 0xC5); ; i = *(_QWORD *)(i + 72) )
  {
    *a2 = i;
    if ( !i || *(_DWORD *)i == a1 )
      break;
  }
  return result;
}
