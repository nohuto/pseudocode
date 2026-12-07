/*
 * XREFs of ?Create@?$CSortedVector@PEAXPEAX@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?InitializeSortedVector@CLeakTrackingAllocator@NSInstrumentation@@AEAAXPEAPEAV?$CSortedVector@PEAXPEAX@2@@Z
 * Callees:
 *     <none>
 */

_QWORD *NSInstrumentation::CSortedVector<void *,void *>::Create()
{
  _QWORD *Pool2; // rbx
  _QWORD *result; // rax
  PVOID v2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x38uLL, 'cIsU');
  if ( !Pool2 )
  {
    return 0LL;
  }
  v2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x2000uLL, 'cIsU');
  if ( !v2 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
  Pool2[5] = 0LL;
  Pool2[6] = v2;
  result = Pool2;
  Pool2[4] = 512LL;
  *((_DWORD *)Pool2 + 6) = 0;
  *((_DWORD *)Pool2 + 7) = 0;
  *Pool2 = 0LL;
  *((_DWORD *)Pool2 + 4) = 0;
  return result;
}
