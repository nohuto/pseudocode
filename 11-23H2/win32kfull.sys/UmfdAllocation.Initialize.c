/*
 * XREFs of ?Initialize@UmfdAllocation@@SA_NXZ
 * Callers:
 *     UmfdSessionInitialize
 * Callees:
 *     ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 *     ?Uninitialize@UmfdAllocation@@SAXXZ
 */

char __fastcall UmfdAllocation::Initialize(__int64 a1)
{
  struct NSInstrumentation::CPointerHashTable **v1; // rbx
  struct NSInstrumentation::CPointerHashTable *v2; // rax
  struct NSInstrumentation::CPointerHashTable *v3; // rax
  __int64 v4; // rcx

  v1 = *(struct NSInstrumentation::CPointerHashTable ***)(SGDGetSessionState(a1) + 40);
  v2 = NSInstrumentation::CPointerHashTable::Create();
  *v1 = v2;
  if ( v2 )
  {
    v3 = (struct NSInstrumentation::CPointerHashTable *)EngAllocMem(0, 8u, 0x61646647u);
    v1[1] = v3;
    if ( v3 )
    {
      *(_QWORD *)v3 = 0LL;
      return 1;
    }
    UmfdAllocation::Uninitialize(v4);
  }
  return 0;
}
