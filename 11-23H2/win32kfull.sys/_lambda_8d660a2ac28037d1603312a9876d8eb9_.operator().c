/*
 * XREFs of ??R_lambda_8d660a2ac28037d1603312a9876d8eb9_@@QEBAPEAU_RTL_BITMAP@@I@Z
 * Callers:
 *     ?Initialize@?$CSectionBitmapAllocator@$0DJAAA@$0DJA@@NSInstrumentation@@AEAA_NPEAE@Z
 *     ?Initialize@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NPEAE@Z
 * Callees:
 *     <none>
 */

RTL_BITMAP *__fastcall _lambda_8d660a2ac28037d1603312a9876d8eb9_::operator()(__int64 a1, unsigned int a2)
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
