/*
 * XREFs of ?PopulateShieldProviderInfoList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D9858
 * Callers:
 *     ?DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D8D00 (-DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@K@Z @ 0x1801D8DD4 (-GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemS.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::PopulateShieldProviderInfoList(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this)
{
  __int64 v2; // rcx
  int v4; // [rsp+40h] [rbp+10h] BYREF
  int v5; // [rsp+48h] [rbp+18h] BYREF
  char v6; // [rsp+50h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 232) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 30) + 40LL))(
      *((_QWORD *)this + 30),
      2172LL,
      &v6);
    v2 = *((_QWORD *)this + 31);
    v4 = 0;
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, int *, int *))(*(_QWORD *)v2 + 24LL))(v2, 100LL, &v5, &v4) >= 0 && !v4 )
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 30),
        0x800u);
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           800LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 30),
        0x20u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           200LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 30),
        4u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           300LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 30),
        0x10u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           900LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 30),
        0x40u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           400LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 30),
        8u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           500LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        0LL,
        0x64u);
    }
  }
  return 0LL;
}
