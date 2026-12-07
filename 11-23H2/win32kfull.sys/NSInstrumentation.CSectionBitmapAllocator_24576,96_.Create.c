/*
 * XREFs of ?Create@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 * Callers:
 *     ?Initialize@?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA_NXZ
 *     ?Initialize@?$CSectionEntry@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NXZ
 * Callees:
 *     ?Initialize@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NPEAE@Z
 */

PVOID *__fastcall NSInstrumentation::CSectionBitmapAllocator<24576,96>::Create(__int64 a1)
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
  if ( !NSInstrumentation::CSectionBitmapAllocator<28672,112>::Initialize(Pool2, a1) )
  {
    if ( v3[2] != v3[3] )
    {
      RtlFindSetBits((PRTL_BITMAP)((unsigned __int64)v3[2] ^ (unsigned __int64)v3[3]), 1u, 0);
    }
    if ( *v3 )
    {
      ExFreePoolWithTag(*v3, 0);
    }
    if ( v3[2] != v3[3] )
    {
      ExFreePoolWithTag((PVOID)((unsigned __int64)v3[2] ^ (unsigned __int64)v3[3]), 0);
    }
    ExFreePoolWithTag(v3, 0);
    return 0LL;
  }
  return v3;
}
