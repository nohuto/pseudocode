/*
 * XREFs of ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnDesktopSwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  BOOL v4; // ebx
  int v5; // eax
  CUser *v6; // rcx
  void *v7; // r10
  unsigned int v8; // ebx
  DWORD LastError; // eax
  int v10; // eax
  __int64 v11; // r8
  int started; // eax
  int v14; // [rsp+30h] [rbp-58h] BYREF
  _BYTE JobObjectInformation[40]; // [rsp+38h] [rbp-50h] BYREF
  int v16; // [rsp+60h] [rbp-28h]

  v4 = 1;
  v14 = 1;
  v5 = IsSessionConfigEmpty(a1, &v14);
  if ( !v5 )
  {
    goto LABEL_6;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v5);
LABEL_6:
    v6 = WPP_GLOBAL_Control;
  }
  if ( !v14 )
  {
    goto LABEL_23;
  }
  v7 = *(void **)(*((_QWORD *)a1 + 2) + 160LL);
  if ( v7 )
  {
    if ( QueryInformationJobObject(v7, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, 0LL) )
    {
      v4 = v16 == 0;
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
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
        LastError);
    }
    v6 = WPP_GLOBAL_Control;
  }
LABEL_9:
  if ( v4 )
  {
    v8 = 0;
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x40000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v6 + 2), 0x61u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
LABEL_14:
      v6 = WPP_GLOBAL_Control;
      goto LABEL_34;
    }
    goto LABEL_34;
  }
LABEL_23:
  v10 = CSession::TerminateAtJob(*((HANDLE **)a1 + 2));
  if ( v10
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v10);
  }
  started = WlAccessibilitypStartProcessInAtJob((CSession **)a1, (char *)L"atbroker.exe", v11, a2);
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
    WPP_SF_l(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x63u,
      (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids,
      started);
    goto LABEL_14;
  }
LABEL_34:
  if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x40000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v6 + 2), 0x64u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v8);
  }
  return v8;
}
