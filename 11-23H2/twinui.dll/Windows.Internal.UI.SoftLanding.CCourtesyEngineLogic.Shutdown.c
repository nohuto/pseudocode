/*
 * XREFs of ?Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Shutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  v3 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::SaveItemTimesToRegistry((Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      259LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v3);
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return v4;
  }
}
