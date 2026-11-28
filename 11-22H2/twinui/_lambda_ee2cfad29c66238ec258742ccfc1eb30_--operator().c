/*
 * XREFs of _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator() @ 0x1801B7858
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___::Run @ 0x1801BF550 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVGeoposition@Geolocation@Devices@Windows@@UIGeoposition@234@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIGeoposition@Geolocation@Devices@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801B15BC (--$BlockOnCompletionAndGetResults@PEAVGeoposition@Geolocation@Devices@Windows@@UIGeoposition@234.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801B9720 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

void __fastcall lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator()(__int64 *a1)
{
  __int64 v1; // r14
  bool v2; // zf
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, _QWORD, _QWORD, _QWORD ***); // rbx
  _QWORD **v5; // rbx
  int (__fastcall *v6)(_QWORD **, GUID *, __int64); // rsi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, int *); // rdi
  __int64 v9; // xmm0_8
  int v10[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD **v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  v1 = *a1;
  v10[0] = 0;
  if ( (int)CConnectedSearchShellService::GetLocationAwarenessSetting(
              (CConnectedSearchShellService *)(v1 + 136),
              v10,
              0LL) >= 0
    && v10[0] )
  {
    AcquireSRWLockShared((PSRWLOCK)(v1 + 536));
    v2 = *(_BYTE *)(v1 + 544) == 0;
    v14 = (RTL_SRWLOCK *)(v1 + 536);
    if ( v2 )
    {
      v11 = 0LL;
      *(_BYTE *)(v1 + 544) = 1;
      v3 = *(_QWORD *)(v1 + 592);
      v4 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD ***))(*(_QWORD *)v3 + 112LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
      if ( v4(v3, *(_QWORD *)(v1 + 608), *(_QWORD *)(v1 + 616), &v11) >= 0 )
      {
        v5 = v11;
        v6 = (int (__fastcall *)(_QWORD **, GUID *, __int64))**v11;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v1 + 600));
        if ( v6(v5, &GUID_00000036_0000_0000_c000_000000000046, v1 + 600) >= 0 )
        {
          v12 = 0LL;
          if ( (int)BlockOnCompletionAndGetResults<Windows::Devices::Geolocation::Geoposition *,Windows::Devices::Geolocation::IGeoposition>(
                      (__int64)v11,
                      &v12) >= 0 )
          {
            v7 = v12;
            *(_QWORD *)v10 = 0LL;
            v8 = *(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v10);
            if ( v8(v7, v10) >= 0
              && (*(int (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v10 + 56LL))(*(_QWORD *)v10, &v15) >= 0
              && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)v10 + 48LL))(*(_QWORD *)v10, (char *)&v15 + 8) >= 0
              && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v10 + 72LL))(*(_QWORD *)v10, &v16) >= 0 )
            {
              AcquireSRWLockExclusive((PSRWLOCK)(v1 + 552));
              v13 = (RTL_SRWLOCK *)(v1 + 552);
              v9 = v16;
              *(_OWORD *)(v1 + 560) = v15;
              *(_QWORD *)(v1 + 576) = v9;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v10);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    }
    *(_BYTE *)(v1 + 544) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  }
}
