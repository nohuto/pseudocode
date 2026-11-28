/*
 * XREFs of ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140037FE4
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001F0D8 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140062964 (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140062F24 (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006303C (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140063380 (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006359C (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140038070 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400381B4 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall WlAccessibilityCreateSessionKeyWithPermissions(struct _WLSM_GLOBAL_CONTEXT *a1, HKEY *a2)
{
  __int64 v2; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  CUser *v8; // rcx
  __int64 v9; // rdx
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = *((_QWORD *)a1 + 2);
  hKey = 0LL;
  v5 = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(v2 + 88), 0xF003Fu, &hKey);
  if ( v5 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 53LL;
LABEL_10:
      WPP_SF_l(*((_QWORD *)v8 + 2), v9, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v5);
    }
  }
  else
  {
    v6 = *((_QWORD *)a1 + 4);
    if ( !v6 || (v5 = WlAccessibilitypAclKeyForUser(hKey, *(void **)(v6 + 160))) == 0 )
    {
      *a2 = hKey;
      return v5;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 54LL;
      goto LABEL_10;
    }
  }
  return v5;
}
