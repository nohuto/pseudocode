/*
 * XREFs of ??R_lambda_2e7ff781dcd3630f4c6aa1e7b0f1888a_@@QEBAPEAU_RTL_BITMAP@@I@Z
 * Callers:
 *     ?Initialize@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@AEAA_NPEAE@Z
 * Callees:
 *     <none>
 */

RTL_BITMAP *__fastcall _lambda_2e7ff781dcd3630f4c6aa1e7b0f1888a_::operator()(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  ULONG v3; // edi
  RTL_BITMAP *result; // rax
  RTL_BITMAP *v5; // rbx

  v2 = 8LL;
  if ( a2 >= 8 )
  {
    v2 = a2;
  }
  v3 = v2;
  result = (RTL_BITMAP *)ExAllocatePool2(
                           POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                           (((unsigned __int64)(v2 + 31) >> 3) & 0xFFFFFFFC) + 16,
                           'osiU');
  v5 = result;
  if ( result )
  {
    RtlInitializeBitMap(result, &result[1].SizeOfBitMap, v3);
    RtlClearAllBits(v5);
    return v5;
  }
  return result;
}
