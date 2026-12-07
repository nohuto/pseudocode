/*
 * XREFs of XmPopStack
 * Callers:
 *     XmIretOp
 *     XmLeaveOp
 *     XmPopaOp
 *     XmPopOp
 *     XmRetOp
 * Callees:
 *     longjmp
 *     x86BiosTranslateAddress
 *     XmSetSourceValue
 */

__int64 __fastcall XmPopStack(__int64 a1)
{
  unsigned int v1; // edx
  int v3; // ecx
  int v4; // eax
  unsigned __int16 v5; // cx
  int *v6; // rax

  v1 = *(_DWORD *)(a1 + 40);
  v3 = *(_DWORD *)(a1 + 120);
  if ( v1 > (unsigned int)*(unsigned __int16 *)(a1 + 72) - v3 )
  {
    longjmp((_JBTYPE *)(a1 + 160), 16);
  }
  v4 = v3 + v1 + 1;
  v5 = *(_WORD *)(a1 + 60);
  *(_DWORD *)(a1 + 40) = v4;
  v6 = x86BiosTranslateAddress(v5, v1);
  XmSetSourceValue(a1, (unsigned __int16 *)v6);
  return *(unsigned int *)(a1 + 108);
}
