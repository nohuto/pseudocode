/*
 * XREFs of _lambda_b82cb06509c56e0af9b413c891e241e7_::_lambda_b82cb06509c56e0af9b413c891e241e7_ @ 0x18017B628
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x18017C8D0 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

_QWORD *__fastcall lambda_b82cb06509c56e0af9b413c891e241e7_::_lambda_b82cb06509c56e0af9b413c891e241e7_(
        _QWORD *a1,
        volatile int *a2,
        _DWORD *a3)
{
  __int64 v3; // r9
  _QWORD *v4; // r10
  signed __int64 v5; // rax
  signed __int64 v6; // rtt

  v3 = *(_QWORD *)a2;
  v4 = a1;
  *a1 = *(_QWORD *)a2;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 192);
    while ( v5 >= 0 )
    {
      if ( (_DWORD)v5 != 0x7FFFFFFF )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 192), v5 + 1, v5);
        if ( v6 != v5 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v5 + 16), a2);
  }
LABEL_8:
  *((_DWORD *)v4 + 2) = *a3;
  return v4;
}
