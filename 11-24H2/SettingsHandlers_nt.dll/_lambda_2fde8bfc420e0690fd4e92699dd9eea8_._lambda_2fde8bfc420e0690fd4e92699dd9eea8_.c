/*
 * XREFs of _lambda_2fde8bfc420e0690fd4e92699dd9eea8_::_lambda_2fde8bfc420e0690fd4e92699dd9eea8_
 * Callers:
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_2fde8bfc420e0690fd4e92699dd9eea8_::_lambda_2fde8bfc420e0690fd4e92699dd9eea8_(
        HSTRING_HEADER *a1,
        __int64 *a2,
        __int64 a3)
{
  void *v3; // rax
  _QWORD *result; // rax

  v3 = (void *)*a2;
  *a2 = 0LL;
  a1->Reserved.Reserved1 = v3;
  result = &a1->Reserved.Reserved1;
  *(_QWORD *)&a1->Reserved.Reserved2[8] = a3;
  return result;
}
