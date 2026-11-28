/*
 * XREFs of ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z @ 0x1803BC460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803BC004 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::OnItemChanged(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // rsi
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  struct _FILETIME v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v11 = SystemTimeAsFileTime;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( !v5 || (unsigned int)(v5 - 1) <= 1 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
      v6 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
             (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
             &v11);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF6,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
          (const char *)(unsigned int)v6);
        if ( v4 )
          ReleaseSRWLockExclusive(v4);
        return v7;
      }
    }
  }
  else
  {
    *(_FILETIME *)(a1 + 68) = SystemTimeAsFileTime;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return 0LL;
}
