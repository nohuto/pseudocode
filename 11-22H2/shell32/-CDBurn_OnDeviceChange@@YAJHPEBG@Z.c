/*
 * XREFs of ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18025D6F8
 * Callers:
 *     SHELL32_CDBurn_OnDeviceChange @ 0x1801B4240 (SHELL32_CDBurn_OnDeviceChange.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180573768 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x180573B0C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180573EA0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800641A4 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1800BD0A4 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18025D468 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18025D7A0 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x180268A88 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 */

__int64 __fastcall CDBurn_OnDeviceChange(__int64 a1, const unsigned __int16 *a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // rcx
  __int64 v6; // r9
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (_DWORD)a1 )
  {
    v3 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                     a1,
                     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v3 > 5u )
    {
      v8[0] = (__int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (int)v3,
        (int)&dword_180751B46,
        0,
        v4,
        (const WCHAR **)v8);
    }
    CDBurn_OnDeviceAdded(0);
    CDBurn_OnMediaChange(1, a2);
  }
  else
  {
    v5 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                     a1,
                     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v5 > 5u )
    {
      v8[0] = (__int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (int)v5,
        (int)&dword_180751B65,
        0,
        v6,
        (const WCHAR **)v8);
    }
    CCDBurn::_PruneRemovedDevices();
    if ( !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
      CDBurn_OnDeviceAdded(1u);
  }
  return 0LL;
}
