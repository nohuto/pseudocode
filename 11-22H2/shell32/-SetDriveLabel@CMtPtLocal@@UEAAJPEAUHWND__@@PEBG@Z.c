/*
 * XREFs of ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180443E00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18029C968 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CMtPtLocal::SetDriveLabel(CMtPtLocal *this, HWND a2, BYTE *a3)
{
  char *v7; // rdi
  unsigned __int16 v8; // ax
  int v9; // ebx
  _WORD v11[264]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 v12[264]; // [rsp+230h] [rbp-238h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this)
    || !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 624LL))(this) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CMtPtLocal *, HWND, BYTE *))(*(_QWORD *)this + 128LL))(this, a2, a3);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *, _WORD *, __int64))(*(_QWORD *)this + 584LL))(this, v11, 260LL)
    && v11[0] )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CMtPtLocal *, HWND, BYTE *))(*(_QWORD *)this + 128LL))(this, a2, a3);
  }
  v7 = (char *)this + 52;
  v8 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
  v9 = StringCchPrintfW(
         v12,
         260LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\DefaultLabel",
         v8);
  if ( v9 >= 0 )
  {
    v9 = SHRegSetString(HKEY_CURRENT_USER, v12, 0LL, a3);
    if ( v9 >= 0 )
      SHChangeNotify(0x20000, 5u, v7, v7);
  }
  return (unsigned int)v9;
}
