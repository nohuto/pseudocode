/*
 * XREFs of ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803BF5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?Add@FileTime@wil@@YA?AU_FILETIME@@AEBU3@_J@Z @ 0x1803BF400 (-Add@FileTime@wil@@YA-AU_FILETIME@@AEBU3@_J@Z.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1803BF590 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803BF6F8 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::GetState(__int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v3; // ebx
  unsigned int v4; // eax
  FILETIME FileTime1; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-8h] BYREF
  QUERY_USER_NOTIFICATION_STATE pquns; // [rsp+50h] [rbp+20h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp+28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+30h] BYREF
  struct _FILETIME v11; // [rsp+68h] [rbp+38h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v7 = v2;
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
      v11 = wil::FileTime::Add((wil::FileTime *)&FileTime2, (const struct _FILETIME *)-*(_QWORD *)(a1 + 32));
      Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
        &v11);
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
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
  return v3;
}
