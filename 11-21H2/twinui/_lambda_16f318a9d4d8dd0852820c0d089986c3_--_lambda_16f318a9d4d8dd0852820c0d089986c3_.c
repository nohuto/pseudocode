/*
 * XREFs of _lambda_16f318a9d4d8dd0852820c0d089986c3_::_lambda_16f318a9d4d8dd0852820c0d089986c3_ @ 0x180149C58
 * Callers:
 *     _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator() @ 0x18014AC9C (_lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator().c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

_QWORD *__fastcall lambda_16f318a9d4d8dd0852820c0d089986c3_::_lambda_16f318a9d4d8dd0852820c0d089986c3_(
        _QWORD *a1,
        volatile int *a2,
        _DWORD *a3)
{
  __int64 v3; // r9
  _DWORD *v4; // r11
  _QWORD *v5; // r10
  signed __int64 v6; // rax
  signed __int64 v7; // rtt

  v3 = *(_QWORD *)a2;
  v4 = a3;
  *a1 = *(_QWORD *)a2;
  v5 = a1;
  if ( v3 )
  {
    v6 = *(_QWORD *)(v3 + 192);
    while ( v6 >= 0 )
    {
      if ( (_DWORD)v6 != 0x7FFFFFFF )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 192), v6 + 1, v6);
        if ( v7 != v6 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v6 + 16), a2);
  }
LABEL_8:
  *((_DWORD *)v5 + 2) = *v4;
  return v5;
}
