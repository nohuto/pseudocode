/*
 * XREFs of ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140015DD8
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140022E10 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140079590 (-UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z @ 0x140014D00 (-IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140038030 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14007C054 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnDesktopSwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  BOOL v4; // ebx
  unsigned int v5; // eax
  CUser *v6; // rcx
  void *v7; // r10
  unsigned int v8; // ebx
  DWORD LastError; // eax
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int started; // eax
  void **v14; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+30h] [rbp-58h] BYREF
  _BYTE JobObjectInformation[40]; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+60h] [rbp-28h]

  v4 = 1;
  v15 = 1;
  v5 = IsSessionConfigEmpty(a1, &v15);
  if ( !v5 )
    goto LABEL_6;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v5);
LABEL_6:
    v6 = WPP_GLOBAL_Control;
  }
  if ( !v15 )
    goto LABEL_23;
  v7 = *(void **)(*((_QWORD *)a1 + 2) + 160LL);
  if ( v7 )
  {
    if ( QueryInformationJobObject(v7, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, 0LL) )
    {
      v4 = v17 == 0;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_9;
      }
      LastError = GetLastError();
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, LastError);
    }
    v6 = WPP_GLOBAL_Control;
  }
LABEL_9:
  if ( v4 )
  {
    v8 = 0;
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x40000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v6 + 2), 97LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
LABEL_14:
      v6 = WPP_GLOBAL_Control;
      goto LABEL_34;
    }
    goto LABEL_34;
  }
LABEL_23:
  v10 = CSession::TerminateAtJob(*((CSession **)a1 + 2));
  if ( v10
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v10);
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v11, a2, v14);
  v8 = started;
  if ( !started )
  {
    v8 = 0;
    goto LABEL_14;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, started);
    goto LABEL_14;
  }
LABEL_34:
  if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x40000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v6 + 2), 100LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v8);
  return v8;
}
