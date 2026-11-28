/*
 * XREFs of ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14003E154
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400150F0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400795DC (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140079BAC (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140079CC4 (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007A018 (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007A234 (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400149F0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14003EF0C (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityCreateSessionKeyWithPermissions(struct _WLSM_GLOBAL_CONTEXT *a1, HKEY *a2)
{
  __int64 v3; // rax
  unsigned int v5; // edi
  unsigned __int32 v6; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v8; // rdx
  LPCWSTR lpSubKey; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)a1 + 2);
  hKey = 0LL;
  lpSubKey = 0LL;
  v5 = WlAccessibilitypConstructSATKeyName(*(_DWORD *)(v3 + 88), (unsigned __int16 **)&lpSubKey);
  if ( v5
    || (v6 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0LL, 1u, 0xF003Fu, 0LL, &hKey, 0LL),
        ProcessHeap = GetProcessHeap(),
        HeapFree(ProcessHeap, 0, (LPVOID)lpSubKey),
        (v5 = v6) != 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, (__int64)&WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
    }
    return v5;
  }
  else
  {
    v8 = *((_QWORD *)a1 + 4);
    if ( v8 && (v6 = WlAccessibilitypAclKeyForUser(hKey, *(void **)(v8 + 160))) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, (__int64)&WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
      }
    }
    else
    {
      *a2 = hKey;
    }
    return v6;
  }
}
