/*
 * XREFs of wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___ @ 0x180591864
 * Callers:
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180591FE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$2 @ 0x18059231A (_CPinnedList--ApplyPrependDefaultTaskbarLayout_--_1_--dtor$2.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x180592340 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$2 @ 0x180592759 (_CPinnedList--ApplyReorderTaskbarLayout_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___(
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
