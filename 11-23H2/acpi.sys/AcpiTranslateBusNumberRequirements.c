/*
 * XREFs of AcpiTranslateBusNumberRequirements
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiTranslateBusNumberRequirements(int a1, _OWORD *a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  _OWORD *Pool2; // rax
  int v10; // ebx

  *a5 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v10 = a1 << 8;
  *Pool2 = *a2;
  Pool2[1] = a2[1];
  *((_DWORD *)Pool2 + 3) |= v10;
  *((_DWORD *)Pool2 + 4) |= v10;
  *a4 = 1;
  *a5 = Pool2;
  return 288LL;
}
