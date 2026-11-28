/*
 * XREFs of ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x1803121D0
 * Callers:
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18030C0E0 (-GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18030B12C (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x1803122CC (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180313B8C (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncCommandState::_GetSyncState(CSyncCommandState *this, struct IUnknown *a2, unsigned int *a3)
{
  int ContainedLocationsFromSite; // ebx
  CSyncCommandState *v6; // rcx
  struct IShellItemArray *v8; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+3Ch] [rbp-14h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v11; // [rsp+40h] [rbp-10h] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v12; // [rsp+44h] [rbp-Ch] BYREF

  v8 = 0LL;
  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v8);
  if ( ContainedLocationsFromSite >= 0 )
  {
    ContainedLocationsFromSite = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v8->lpVtbl->GetCount)(
                                   v8,
                                   &v9);
    if ( ContainedLocationsFromSite >= 0 )
    {
      if ( v9 <= 1 )
      {
        if ( v9 == 1 )
        {
          ContainedLocationsFromSite = _QueryConnectionAndDisplayState(a2, v8, &v11, &v12, &v10);
          if ( ContainedLocationsFromSite >= 0
            && v10
            && (((v11 - 2) & 0xFFFFFFFD) == 0
             || v11 == OFFLINEFILES_CONNECT_STATE_OFFLINE && v12 != OFFLINEFILES_OFFLINE_REASON_CONNECTION_ERROR) )
          {
            *a3 = 0;
          }
        }
      }
      else
      {
        ContainedLocationsFromSite = CSyncCommandState::_GetSyncStateOfMultiLocations(v6, v8, v9, a3);
      }
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v8);
  return (unsigned int)ContainedLocationsFromSite;
}
