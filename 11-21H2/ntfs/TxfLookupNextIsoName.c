/*
 * XREFs of TxfLookupNextIsoName @ 0x1C01840A0
 * Callers:
 *     TxfCheckName @ 0x1C0030DBC (TxfCheckName.c)
 *     TxfIsNameVisibleInParent @ 0x1C005FAD4 (TxfIsNameVisibleInParent.c)
 *     NtfsBuildRelativeName @ 0x1C00CB750 (NtfsBuildRelativeName.c)
 *     TxfCheckTargetForRename @ 0x1C0104F10 (TxfCheckTargetForRename.c)
 *     TxfCheckPathComponent @ 0x1C01076B0 (TxfCheckPathComponent.c)
 *     TxfCheckNamePair @ 0x1C0152310 (TxfCheckNamePair.c)
 * Callees:
 *     TxfMatchIsoNames @ 0x1C0184150 (TxfMatchIsoNames.c)
 */

_QWORD *__fastcall TxfLookupNextIsoName(__int64 a1, void *a2, int a3, PVOID *a4, _QWORD *a5)
{
  _QWORD *v5; // rbx
  _RTL_AVL_TABLE *v6; // rbp
  NTSTATUS v7; // esi
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  NTSTATUS matched; // eax
  __int16 v15; // ax

  v5 = 0LL;
  v6 = (_RTL_AVL_TABLE *)(a1 + 120);
  v7 = 0;
  do
  {
    v11 = RtlEnumerateGenericTableWithoutSplayingAvl(v6, a4);
    v12 = v11;
    if ( !v11 )
      break;
    matched = TxfMatchIsoNames(v6, v11, a2);
    v7 = matched;
    if ( !matched )
      goto LABEL_9;
  }
  while ( matched != -1073741197 );
  if ( v7 || !v12 )
  {
LABEL_6:
    v12 = 0LL;
    goto LABEL_7;
  }
LABEL_9:
  if ( *(__int16 *)v12 >= 0 && !a3 )
    goto LABEL_6;
  v15 = *(_WORD *)v12 & 3;
  if ( v15 == 2 )
  {
    v5 = v12;
  }
  else if ( v15 == 1 )
  {
    v5 = (_QWORD *)v12[1];
  }
LABEL_7:
  *a5 = v5;
  return v12;
}
