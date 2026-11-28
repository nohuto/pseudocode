/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004894
 * Callers:
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180289644 (-GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_t.c)
 *     ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1802897C4 (-GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        const WCHAR **a6,
        __int64 a7)
{
  const WCHAR *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _BYTE v11[32]; // [rsp+30h] [rbp-31h] BYREF
  _DWORD *v12; // [rsp+50h] [rbp-11h]
  __int64 v13; // [rsp+58h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp-1h]
  _DWORD v15[2]; // [rsp+68h] [rbp+7h] BYREF
  const WCHAR *v16; // [rsp+70h] [rbp+Fh]
  int v17; // [rsp+78h] [rbp+17h]
  int v18; // [rsp+7Ch] [rbp+1Bh]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  __int64 v20; // [rsp+88h] [rbp+27h]

  v19 = a7;
  v20 = 4LL;
  v7 = *a6;
  if ( *a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v7 = &LocaleName;
    v9 = 2;
  }
  v17 = v9;
  v12 = v15;
  v16 = v7;
  v13 = 2LL;
  v18 = 0;
  v15[1] = 0;
  v14 = *a5;
  v15[0] = *((unsigned __int16 *)a5 + 4);
  return tlgWriteTransfer_EventWriteTransfer(&dword_180466348, a2, 0LL, 0LL, 6, v11);
}
