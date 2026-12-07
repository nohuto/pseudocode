/*
 * XREFs of ?InitializeReferenceTracker@@YA_NXZ
 * Callers:
 *     HmgCreate
 * Callees:
 *     ?Create@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@SAPEAV123@PEAU_LIST_ENTRY@@K@Z
 */

char __fastcall InitializeReferenceTracker(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *Pool2; // rax
  unsigned int v3; // edi
  _LIST_ENTRY **i; // rsi
  int v5; // eax
  _LIST_ENTRY *v7; // rax

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( v1 == -8032 )
  {
    return 1;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x10uLL, '9IsU');
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
  }
  *(_QWORD *)(v1 + 8024) = Pool2;
  if ( Pool2 )
  {
    v3 = 0;
    for ( i = (_LIST_ENTRY **)(v1 + 8040); ; i += 2 )
    {
      v5 = *(_DWORD *)(v1 + 8016);
      if ( _bittest(&v5, v3) )
      {
        v7 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::Create(
               *(struct _LIST_ENTRY **)(v1 + 8024),
               *((_DWORD *)i - 2));
        if ( !v7 )
        {
          return 0;
        }
        *i = v7;
      }
      if ( ++v3 >= 3 )
      {
        return 1;
      }
    }
  }
  return 0;
}
