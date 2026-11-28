/*
 * XREFs of ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140012F20
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140062918 (-UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z @ 0x140012DE8 (-IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140038474 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400652F0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnDesktopSwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // eax
  CUser *v5; // rcx
  void *v6; // r10
  unsigned int v7; // ebx
  DWORD LastError; // eax
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int started; // eax
  void **v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+30h] [rbp-48h] BYREF
  _BYTE JobObjectInformation[40]; // [rsp+38h] [rbp-40h] BYREF
  int v16; // [rsp+60h] [rbp-18h]

  v14 = 1;
  v4 = IsSessionConfigEmpty(a1, &v14);
  if ( !v4 )
    goto LABEL_6;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v4);
LABEL_6:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v14 )
  {
    v6 = *(void **)(*((_QWORD *)a1 + 2) + 160LL);
    if ( !v6 )
      goto LABEL_9;
    if ( !QueryInformationJobObject(v6, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, 0LL) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_9:
        v7 = 0;
        if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v5 + 2), 97LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
LABEL_13:
          v5 = WPP_GLOBAL_Control;
          goto LABEL_33;
        }
        goto LABEL_33;
      }
      LastError = GetLastError();
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, LastError);
LABEL_21:
      v5 = WPP_GLOBAL_Control;
      goto LABEL_9;
    }
    if ( !v16 )
      goto LABEL_21;
  }
  v9 = CSession::TerminateAtJob(*((CSession **)a1 + 2));
  if ( v9
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v9);
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v10, a2, v13);
  v7 = started;
  if ( !started )
  {
    v7 = 0;
    goto LABEL_13;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, started);
    goto LABEL_13;
  }
LABEL_33:
  if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v5 + 2), 100LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v7);
  return v7;
}
