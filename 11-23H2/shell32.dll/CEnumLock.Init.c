/*
 * XREFs of ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z
 * Callers:
 *     ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z
 * Callees:
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z
 */

__int64 __fastcall CEnumLock::Init(CEnumLock *this, struct CEventResult **a2)
{
  int Instance; // r8d
  struct CEventResult *v5; // rax

  *((_DWORD *)this + 6) = 0;
  *a2 = 0LL;
  Instance = CRefCountedCriticalSection_CreateInstance((struct ICriticalSection **)this + 1);
  if ( Instance >= 0 )
  {
    Instance = CEventResult::CreateInstance(0, (struct CEventResult **)this + 4);
    if ( Instance >= 0 )
    {
      v5 = (struct CEventResult *)*((_QWORD *)this + 4);
      *a2 = v5;
      _InterlockedIncrement((volatile signed __int32 *)v5);
    }
  }
  return (unsigned int)Instance;
}
