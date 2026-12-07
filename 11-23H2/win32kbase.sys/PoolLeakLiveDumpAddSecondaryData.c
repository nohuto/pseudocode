/*
 * XREFs of ?PoolLeakLiveDumpAddSecondaryData@@YAJPEAXP6AJ0PEBU_GUID@@0K@Z1@Z
 * Callers:
 *     ?PoolLeakLiveDumpCallback@@YAJPEAXP6AJ0PEBU_GUID@@0K@ZK_K3330@Z
 * Callees:
 *     ?Dump@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAU_DUMP_CONTEXT@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall PoolLeakLiveDumpAddSecondaryData(
        NSInstrumentation::CLeakTrackingAllocator *a1,
        int (*a2)(void *, const struct _GUID *, void *, unsigned int),
        const struct _GUID *a3)
{
  __int128 v5; // xmm0
  int v7; // esi
  unsigned int *Pool2; // rax
  NSInstrumentation::CLeakTrackingAllocator *v10; // rcx
  unsigned int *v11; // rdi
  unsigned int v12; // ebx
  unsigned int v13; // esi
  SIZE_T NumberOfBytes[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+40h] [rbp-48h]

  *(_OWORD *)NumberOfBytes = 0LL;
  v5 = (__int128)*a3;
  LODWORD(NumberOfBytes[1]) = 8;
  v15 = v5;
  NSInstrumentation::CLeakTrackingAllocator::Dump(a1, (struct NSInstrumentation::_DUMP_CONTEXT *)NumberOfBytes);
  v7 = NumberOfBytes[1];
  if ( LODWORD(NumberOfBytes[1]) <= 8 )
  {
    return 0LL;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                            LODWORD(NumberOfBytes[1]),
                            'tlsU');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  NumberOfBytes[0] = (SIZE_T)(Pool2 + 2);
  LODWORD(NumberOfBytes[1]) = v7 - 8;
  NSInstrumentation::CLeakTrackingAllocator::Dump(v10, (struct NSInstrumentation::_DUMP_CONTEXT *)NumberOfBytes);
  if ( LODWORD(NumberOfBytes[1]) < v7 - 8 )
  {
    v13 = v7 - LODWORD(NumberOfBytes[1]);
    *v11 = v13;
    v11[1] = 1;
    v12 = ((__int64 (__fastcall *)(NSInstrumentation::CLeakTrackingAllocator *, const struct _GUID *, unsigned int *, _QWORD))a2)(
            a1,
            a3,
            v11,
            v13);
  }
  else
  {
    v12 = -1073741675;
  }
  ExFreePoolWithTag(v11, 0);
  return v12;
}
