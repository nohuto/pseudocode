/*
 * XREFs of ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008AEF8
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     WPP_SF_lllll @ 0x140070710 (WPP_SF_lllll.c)
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z @ 0x140085608 (-RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z.c)
 */

__int64 __fastcall IsLockScreenSlideshowAutoLockDisabled(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  HKEY *v6; // rcx
  int v7; // edi
  int v8; // r14d
  int v9; // esi
  int v10; // ecx
  int v11; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  LPDWORD lpcbData; // [rsp+28h] [rbp-48h]
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-28h] BYREF
  HKEY v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v6 = (HKEY *)*((_QWORD *)a1 + 4);
  v7 = 0;
  v18 = 0LL;
  v8 = 0;
  hKey = 0LL;
  v9 = 0;
  v17 = 0LL;
  if ( v6 )
  {
    if ( !(unsigned int)CUser::RegQuerySZ(v6, a2, a3, a4, (LPBYTE)&v18, (DWORD)lpcbData) )
    {
      v10 = (unsigned __int16)v18 - 48;
      if ( (unsigned __int16)v18 == 48 )
        v10 = WORD1(v18);
      if ( !v10 )
        v7 = 1;
    }
    if ( !RegOpenKeyExW(
            *(HKEY *)(*((_QWORD *)a1 + 4) + 224LL),
            L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
            0,
            0x20019u,
            &hKey) )
    {
      LOBYTE(v8) = RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(*(HKEY *)(*((_QWORD *)a1 + 4) + 224LL), L"Control Panel\\Desktop", 0, 0x20019u, &v17) )
    {
      LOBYTE(v9) = RegQueryValueExW(v17, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(v17);
    }
  }
  v15 = 0;
  if ( (unsigned int)CMachine::RegQueryDWORD(
                       (CMachine *)v6,
                       (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                       (const WCHAR *)L"NoLockScreenSlideshow",
                       0,
                       (BYTE *)&v15)
    || v15 != 1 )
  {
    if ( v7 || (v11 = 0, !v8) && !v9 )
    {
      v11 = 0;
      goto LABEL_19;
    }
  }
  else
  {
    v11 = 1;
  }
  v4 = 1;
LABEL_19:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(lpcbData) = v7;
    LODWORD(phkResult) = v11;
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Eu,
      (__int64)&WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
      v4,
      phkResult,
      lpcbData,
      v8,
      v9);
  }
  return v4;
}
