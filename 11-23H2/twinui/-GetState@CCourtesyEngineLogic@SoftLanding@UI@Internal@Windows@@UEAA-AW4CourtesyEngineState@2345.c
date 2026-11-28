/*
 * XREFs of ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803BC110
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@FileTime@wil@@YA?AU_FILETIME@@AEBU3@_J@Z @ 0x1803BBF20 (-Add@FileTime@wil@@YA-AU_FILETIME@@AEBU3@_J@Z.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1803BC0B4 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803BC220 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::GetState(__int64 a1)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned int v3; // ebx
  unsigned int v4; // eax
  FILETIME FileTime1; // [rsp+20h] [rbp-18h] BYREF
  QUERY_USER_NOTIFICATION_STATE pquns; // [rsp+60h] [rbp+28h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp+30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+38h] BYREF
  struct _FILETIME v10; // [rsp+78h] [rbp+40h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v3 = 0;
  if ( *(int *)(a1 + 48) <= 0
    || Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired((Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1) )
  {
    if ( SHQueryUserNotificationState(&pquns) >= 0 && pquns == QUNS_QUIET_TIME )
    {
      v3 = 4;
    }
    else
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      FileTime2 = SystemTimeAsFileTime;
      v10 = wil::FileTime::Add((wil::FileTime *)&FileTime2, (const struct _FILETIME *)-*(_QWORD *)(a1 + 32));
      Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
        &v10);
      v4 = *(_DWORD *)(a1 + 64);
      if ( v4 >= *(_DWORD *)(a1 + 24) )
      {
        v3 = 2;
      }
      else if ( v4 )
      {
        SystemTimeAsFileTime = **(_FILETIME **)(a1 + 56);
        FileTime1 = wil::FileTime::Add((wil::FileTime *)&SystemTimeAsFileTime, *(const struct _FILETIME **)(a1 + 16));
        if ( CompareFileTime(&FileTime1, &FileTime2) >= 0 )
          v3 = 1;
      }
    }
  }
  else
  {
    v3 = 3;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v3;
}
