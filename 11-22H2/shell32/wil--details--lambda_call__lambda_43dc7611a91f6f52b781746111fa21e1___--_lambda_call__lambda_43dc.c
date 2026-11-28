/*
 * XREFs of wil::details::lambda_call__lambda_43dc7611a91f6f52b781746111fa21e1___::_lambda_call__lambda_43dc7611a91f6f52b781746111fa21e1___ @ 0x1801385EC
 * Callers:
 *     _CPinnedList::ApplyAppendDefaultTaskbarLayout_::_1_::dtor$2 @ 0x18013899F (_CPinnedList--ApplyAppendDefaultTaskbarLayout_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_43dc7611a91f6f52b781746111fa21e1___::_lambda_call__lambda_43dc7611a91f6f52b781746111fa21e1___(
        _BYTE *a1)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rax
  __int64 v4; // rdx

  v2 = 0;
  if ( a1[8] )
  {
    a1[8] = 0;
    v3 = *(_QWORD **)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) )
    {
      v4 = 0LL;
      do
      {
        CoTaskMemFree(*(LPVOID *)(*v3 + 8 * v4));
        ++v2;
        v3 = *(_QWORD **)a1;
        v4 = v2;
      }
      while ( (unsigned __int64)v2 < *(_QWORD *)(*(_QWORD *)a1 + 8LL) );
    }
  }
}
