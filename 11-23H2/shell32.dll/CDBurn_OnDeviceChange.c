/*
 * XREFs of ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 * Callers:
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     SHELL32_CDBurn_OnDeviceChange
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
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
        (__int64)v3,
        (unsigned __int8 *)dword_18075215C,
        0LL,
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
        (__int64)v5,
        (unsigned __int8 *)dword_18075210E,
        0LL,
        v6,
        (const WCHAR **)v8);
    }
    CCDBurn::_PruneRemovedDevices();
    if ( !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
    {
      CDBurn_OnDeviceAdded(1);
    }
  }
  return 0LL;
}
