/*
 * XREFs of FindCodePageHashNode @ 0x180041468
 * Callers:
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     GetCPHashNode @ 0x1800412C0 (GetCPHashNode.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall FindCodePageHashNode(unsigned int a1, _QWORD *a2)
{
  PVOID result; // rax
  __int64 i; // rcx

  result = TblPtrs;
  for ( i = *((_QWORD *)TblPtrs + a1 % 0xC5); ; i = *(_QWORD *)(i + 72) )
  {
    *a2 = i;
    if ( !i || *(_DWORD *)i == a1 )
      break;
  }
  return result;
}
