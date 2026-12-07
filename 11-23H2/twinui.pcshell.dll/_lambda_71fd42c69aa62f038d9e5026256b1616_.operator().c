/*
 * XREFs of _lambda_71fd42c69aa62f038d9e5026256b1616_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_71fd42c69aa62f038d9e5026256b1616___::Run
 * Callees:
 *     ?SetDesiredPosition@WindowWrapperBase@@AEAAXURect@Foundation@Windows@@W4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_71fd42c69aa62f038d9e5026256b1616_::operator()(__int64 *a1)
{
  int *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  float v8; // [rsp+28h] [rbp-40h]
  float v9; // [rsp+2Ch] [rbp-3Ch]
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  int v13; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *SRWLock; // [rsp+70h] [rbp+8h]

  v2 = (int *)*a1;
  *(float *)&v7 = (float)*(int *)(*a1 + 16);
  *((float *)&v7 + 1) = (float)v2[5];
  v8 = (float)*v2;
  v9 = (float)v2[1];
  v3 = a1[1];
  v10 = *(_OWORD *)(v3 + 512);
  v11 = *(_OWORD *)(v3 + 528);
  v12 = *(_QWORD *)(v3 + 544);
  v13 = *(_DWORD *)(v3 + 552);
  DWORD2(v11) = v2[8];
  v4 = *(_QWORD *)(v3 + 280);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 200LL))(v4);
    WindowWrapperBase::SetDesiredPosition(a1[1], (__int64)&v7, 3, (__int64)&v10, v7);
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x26B,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowwrapperbase.cpp",
                           v5);
  }
  return result;
}
