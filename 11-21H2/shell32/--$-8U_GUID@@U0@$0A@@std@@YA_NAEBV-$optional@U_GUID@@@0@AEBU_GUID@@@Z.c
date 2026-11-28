/*
 * XREFs of ??$?8U_GUID@@U0@$0A@@std@@YA_NAEBV?$optional@U_GUID@@@0@AEBU_GUID@@@Z @ 0x18011656C
 * Callers:
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x180227994 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::operator==<_GUID,_GUID,0>(__int64 a1)
{
  __int64 v1; // rax

  if ( !*(_BYTE *)(a1 + 16) )
    return 0;
  v1 = *(_QWORD *)a1 - *(_QWORD *)&CLSID_DesktopSpotlight.Data1;
  if ( *(_QWORD *)a1 == *(_QWORD *)&CLSID_DesktopSpotlight.Data1 )
    v1 = *(_QWORD *)(a1 + 8) - *(_QWORD *)CLSID_DesktopSpotlight.Data4;
  return v1 == 0;
}
