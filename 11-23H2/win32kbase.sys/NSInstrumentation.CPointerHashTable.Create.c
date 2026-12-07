/*
 * XREFs of ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 * Callers:
 *     ?Create@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@SAPEAV123@PEAU_LIST_ENTRY@@K@Z
 *     ?CreateGeneralTrackingAllocator@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 *     ?InitializePointerHashTable@CLeakTrackingAllocator@NSInstrumentation@@AEAAXPEAPEAVCPointerHashTable@2@_N@Z
 * Callees:
 *     ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
 *     memset
 */

struct NSInstrumentation::CPointerHashTable *__fastcall NSInstrumentation::CPointerHashTable::Create(char a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  struct NSInstrumentation::CPointerHashTable *result; // rax
  PVOID v5; // rax
  char v6; // al

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x38uLL, '8IsU');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[4] = 0LL;
  *((_DWORD *)Pool2 + 10) = 0;
  *((_DWORD *)Pool2 + 11) = 0;
  *((_DWORD *)Pool2 + 12) = 0;
  *((_BYTE *)Pool2 + 52) &= ~1u;
  *((_DWORD *)Pool2 + 6) = 0;
  *((_DWORD *)Pool2 + 7) = 0;
  *Pool2 = 0LL;
  *((_DWORD *)Pool2 + 4) = 0;
  v5 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x1000uLL, '8IsU');
  v3[4] = v5;
  if ( !v5 )
  {
    NSInstrumentation::CPointerHashTable::Destroy(v3);
    return 0LL;
  }
  memset(v5, 0, 0x1000uLL);
  v6 = *((_BYTE *)v3 + 52);
  *((_DWORD *)v3 + 12) = 0;
  *((_DWORD *)v3 + 10) = 256;
  *((_BYTE *)v3 + 52) = a1 | v6 & 0xFE;
  result = (struct NSInstrumentation::CPointerHashTable *)v3;
  *((_DWORD *)v3 + 11) = 8;
  return result;
}
