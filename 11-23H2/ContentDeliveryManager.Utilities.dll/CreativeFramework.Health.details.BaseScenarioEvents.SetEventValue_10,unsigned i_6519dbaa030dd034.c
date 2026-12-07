/*
 * XREFs of ??$SetEventValue@$09I_K@BaseScenarioEvents@details@Health@CreativeFramework@@QEAAXI_K@Z
 * Callers:
 *     _anonymous_namespace_::PlacementHealth::HandleEvent_10_unsigned_int_unsigned___int64_
 * Callees:
 *     ??$SetPlacementEventValueMember@_K@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEA_KAEB_K@Z
 *     ??$WriteInfo@UPlacementReportedInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUPlacementReportedInfo@123@AEA_N2PEBG@Z
 *     ?EnsurePlacementReportedInfoRead@BaseScenarioEvents@details@Health@CreativeFramework@@IEAAXXZ
 */

int __fastcall CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<10,unsigned int,unsigned __int64>(
        CreativeFramework::Health::details::BaseScenarioEvents *this,
        int a2,
        __int64 a3)
{
  HKEY v5; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  SystemTimeAsFileTime = (_FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                                   + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32));
  CreativeFramework::Health::details::BaseScenarioEvents::SetPlacementEventValueMember<unsigned __int64>(
    (__int64)this,
    (_QWORD *)this + 14,
    (__int64 *)&SystemTimeAsFileTime);
  CreativeFramework::Health::details::BaseScenarioEvents::SetPlacementEventValueMember<unsigned __int64>(
    (__int64)this,
    (_QWORD *)this + 15,
    (__int64 *)&SystemTimeAsFileTime);
  CreativeFramework::Health::details::BaseScenarioEvents::EnsurePlacementReportedInfoRead(this);
  if ( a2 != *((_DWORD *)this + 34) )
  {
    *((_DWORD *)this + 34) = a2;
    *((_BYTE *)this + 251) = 1;
    CreativeFramework::Health::details::BaseScenarioEvents::WriteInfo<CreativeFramework::Health::details::PlacementReportedInfo>(
      (__int64)this,
      (const BYTE *)this + 104,
      v5,
      (_BYTE *)this + 251,
      (_BYTE *)this + 252);
  }
  return CreativeFramework::Health::details::BaseScenarioEvents::SetPlacementEventValueMember<unsigned __int64>(
           (__int64)this,
           (_QWORD *)this + 16,
           &v8);
}
