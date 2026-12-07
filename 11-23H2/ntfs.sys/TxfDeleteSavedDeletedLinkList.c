/*
 * XREFs of TxfDeleteSavedDeletedLinkList
 * Callers:
 *     TxfDeleteTxfFcb
 *     TxfTransCleanupOnTransEnd
 * Callees:
 *     TxfDeleteSavedDeletedLink
 */

void __fastcall TxfDeleteSavedDeletedLinkList(__int64 a1)
{
  _QWORD **v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  _QWORD *v5; // rax

  if ( *(_QWORD *)(a1 + 48) )
  {
    while ( 1 )
    {
      v2 = (_QWORD **)(*(_QWORD *)(a1 + 48) + 64LL);
      v3 = *v2;
      if ( *v2 == v2 )
      {
        break;
      }
      v4 = *v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      TxfDeleteSavedDeletedLink(v3);
    }
  }
}
