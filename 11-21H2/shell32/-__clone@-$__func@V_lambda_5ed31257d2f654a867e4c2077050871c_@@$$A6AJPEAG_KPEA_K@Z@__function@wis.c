/*
 * XREFs of ?__clone@?$__func@V_lambda_5ed31257d2f654a867e4c2077050871c_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z @ 0x1802BF3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall wistd::__function::__func<_lambda_5ed31257d2f654a867e4c2077050871c_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::__clone(
        __int64 a1,
        __int64 a2)
{
  void **result; // rax

  result = &wistd::__function::__func<_lambda_5ed31257d2f654a867e4c2077050871c_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *(_QWORD *)a2 = &wistd::__function::__func<_lambda_5ed31257d2f654a867e4c2077050871c_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
