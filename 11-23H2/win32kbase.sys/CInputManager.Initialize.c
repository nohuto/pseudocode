/*
 * XREFs of ?Initialize@CInputManager@@IEAAJXZ
 * Callers:
 *     ?CreateSessionGlobal@CInputManager@@SAJXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CInputManager::Initialize(CInputManager *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rax

  v1 = 0;
  if ( !qword_1C028E0E0 )
  {
    *(_QWORD *)this = 0LL;
    return (unsigned int)-1073741801;
  }
  v3 = qword_1C028E0E0(1LL, 0LL);
  *(_QWORD *)this = v3;
  if ( !v3 )
  {
    return (unsigned int)-1073741801;
  }
  *((_QWORD *)this + 15) = 0LL;
  return v1;
}
