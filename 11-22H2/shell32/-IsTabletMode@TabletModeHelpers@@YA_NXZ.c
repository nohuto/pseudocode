/*
 * XREFs of ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18001EE1C
 * Callers:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18001ECD0 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1801DA2C8 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

char __fastcall TabletModeHelpers::IsTabletMode(TabletModeHelpers *this)
{
  char v1; // bl
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  int TypeId; // [rsp+20h] [rbp-28h]
  int CallbackContext; // [rsp+30h] [rbp-18h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  CallbackContext = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         TabletModeHelpers::QueryTabletModeCallback,
         &CallbackContext,
         0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v4 = v3 < 0;
  }
  if ( !v4 )
    return CallbackContext == 1;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
    (const char *)(unsigned int)v3,
    TypeId);
  return v1;
}
