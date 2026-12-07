/*
 * XREFs of TxfLookupNextIsoName
 * Callers:
 *     NtfsBuildRelativeName
 *     TxfCheckName
 *     TxfCheckNamePair
 *     TxfCheckPathComponent
 *     TxfCheckTargetForRename
 *     TxfIsNameVisibleInParent
 * Callees:
 *     TxfMatchIsoNames
 */

__int16 *__fastcall TxfLookupNextIsoName(__int64 a1, _QWORD *a2, int a3, PVOID *a4, __int16 **a5)
{
  __int16 *v5; // rbx
  _RTL_AVL_TABLE *v6; // rbp
  int v7; // esi
  __int16 *v11; // rax
  __int16 *v12; // rdi
  int matched; // eax
  __int16 v15; // ax

  v5 = 0LL;
  v6 = (_RTL_AVL_TABLE *)(a1 + 120);
  v7 = 0;
  do
  {
    v11 = (__int16 *)RtlEnumerateGenericTableWithoutSplayingAvl(v6, a4);
    v12 = v11;
    if ( !v11 )
    {
      break;
    }
    matched = TxfMatchIsoNames(v6, v11, a2);
    v7 = matched;
    if ( !matched )
    {
      goto LABEL_9;
    }
  }
  while ( matched != -1073741197 );
  if ( v7 || !v12 )
  {
LABEL_6:
    v12 = 0LL;
    goto LABEL_7;
  }
LABEL_9:
  if ( *v12 >= 0 && !a3 )
  {
    goto LABEL_6;
  }
  v15 = *v12 & 3;
  if ( v15 == 2 )
  {
    v5 = v12;
  }
  else if ( v15 == 1 )
  {
    v5 = (__int16 *)*((_QWORD *)v12 + 1);
  }
LABEL_7:
  *a5 = v5;
  return v12;
}
