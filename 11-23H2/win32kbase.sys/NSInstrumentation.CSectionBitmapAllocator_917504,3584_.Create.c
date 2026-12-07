/*
 * XREFs of ?Create@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 * Callers:
 *     ?Initialize@?$CSectionEntry@$0OAAAA@$0OAA@@NSInstrumentation@@AEAA_NXZ
 * Callees:
 *     ?Destroy@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@AEAA_NPEAE@Z
 */

PVOID *__fastcall NSInstrumentation::CSectionBitmapAllocator<917504,3584>::Create(__int64 a1)
{
  PVOID *Pool2; // rax
  PVOID *v3; // rbx

  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  *Pool2 = 0LL;
  Pool2[1] = 0LL;
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  *((_DWORD *)Pool2 + 9) = 0;
  if ( !NSInstrumentation::CSectionBitmapAllocator<917504,3584>::Initialize(Pool2, a1) )
  {
    NSInstrumentation::CSectionBitmapAllocator<917504,3584>::Destroy(v3);
    return 0LL;
  }
  return v3;
}
