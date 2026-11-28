/*
 * XREFs of ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1802D0378
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1803C1330 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x1803C15C0 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x180519490 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     RegGetValueString @ 0x1802620D0 (RegGetValueString.c)
 */

__int64 __fastcall CMountPoint::_GetLegacyRegIconLabel(
        CMountPoint *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  unsigned int ValueString; // ebx
  const wchar_t *v9; // r15
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-248h] BYREF

  ValueString = 0;
  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
    goto LABEL_12;
  v9 = L"DefaultIcon";
  if ( !a4 )
    v9 = L"DefaultLabel";
  v10 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
  if ( (int)StringCchPrintfW(
              v13,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\%s",
              v10,
              v9) < 0 )
    goto LABEL_12;
  *a2 = 0;
  if ( a4 || (ValueString = RegGetValueString(HKEY_CURRENT_USER, v13, 0LL, a2, a3)) == 0 )
  {
    ValueString = RegGetValueString(HKEY_LOCAL_MACHINE, v13, 0LL, a2, a3);
    if ( !ValueString )
    {
      v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
      if ( (int)StringCchPrintfW(v13, 260LL, L"Applications\\Explorer.exe\\Drives\\%c\\%s", v11, v9) < 0 )
      {
LABEL_12:
        *a2 = 0;
        return ValueString;
      }
      ValueString = RegGetValueString(HKEY_CLASSES_ROOT, v13, 0LL, a2, a3);
    }
  }
  if ( !ValueString )
    goto LABEL_12;
  ValueString &= -(*a2 != 0);
  return ValueString;
}
