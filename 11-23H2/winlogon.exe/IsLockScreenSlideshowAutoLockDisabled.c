/*
 * XREFs of ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z
 *     __security_check_cookie
 *     WPP_SF_lllll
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
  int v8; // r15d
  int v9; // r14d
  int v10; // ecx
  int v11; // esi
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
      {
        v10 = WORD1(v18);
      }
      if ( !v10 )
      {
        v7 = 1;
      }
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
  v11 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        (CMachine *)v6,
                        L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                        L"NoLockScreenSlideshow",
                        0,
                        (BYTE *)&v15)
    && v15 == 1 )
  {
    v11 = 1;
LABEL_17:
    v4 = 1;
    goto LABEL_18;
  }
  if ( !v7 && (v8 || v9) )
  {
    goto LABEL_17;
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(lpcbData) = v7;
    LODWORD(phkResult) = v11;
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Eu,
      (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
      v4,
      phkResult,
      lpcbData,
      v8,
      v9);
  }
  return v4;
}
