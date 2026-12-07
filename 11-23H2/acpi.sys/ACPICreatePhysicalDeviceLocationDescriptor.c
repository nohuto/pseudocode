/*
 * XREFs of ACPICreatePhysicalDeviceLocationDescriptor
 * Callers:
 *     ACPIProcessPhysicalDeviceLocation
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPICreatePhysicalDeviceLocationDescriptor(__int64 a1, _QWORD *a2)
{
  _OWORD *Pool2; // rdx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'BpcA');
  *a2 = Pool2;
  result = 0LL;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( a1 )
  {
    Pool2[1] = *(_OWORD *)a1;
    *((_DWORD *)Pool2 + 8) = *(_DWORD *)(a1 + 16);
  }
  return result;
}
