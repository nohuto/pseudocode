/*
 * XREFs of ?Initialize@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@AEAA_NPEAE@Z
 * Callers:
 *     ?Create@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 * Callees:
 *     ??R_lambda_2e7ff781dcd3630f4c6aa1e7b0f1888a_@@QEBAPEAU_RTL_BITMAP@@I@Z
 */

char __fastcall NSInstrumentation::CSectionBitmapAllocator<917504,3584>::Initialize(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  ULONG v5; // eax
  bool v6; // zf
  __int64 v7; // rax
  _QWORD *Pool2; // rax
  __int64 v9; // rcx
  RTL_BITMAP *v10; // rax
  unsigned __int64 v11; // rcx
  char result; // al
  __int64 v13; // rdx
  ULONG Seed; // [rsp+30h] [rbp+8h] BYREF

  v4 = __rdtsc();
  Seed = v4;
  a1[2] = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  v5 = RtlRandomEx(&Seed);
  v6 = (v5 | a1[2]) == 0LL;
  a1[2] |= v5;
  v7 = a1[2];
  if ( v6 )
  {
    a1[2] = 1LL;
    v7 = 1LL;
  }
  a1[3] ^= v7;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 8uLL, 'osiU');
  *a1 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  *Pool2 = 0LL;
  v10 = _lambda_2e7ff781dcd3630f4c6aa1e7b0f1888a_::operator()(v9, 0xE0u);
  if ( !v10 )
  {
    return 0;
  }
  v11 = (unsigned __int64)v10 ^ a1[2];
  result = 1;
  v13 = a2 ^ a1[2];
  a1[3] = v11;
  a1[1] = v13;
  return result;
}
