/*
 * XREFs of ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x1400A0BB4
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x1400A02C0 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140005140 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEE8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E344 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140040938 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x1400A35C0 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x1400AC738 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 */

__int64 __fastcall HandleShutdownConfirmation(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2, DWORD a3, WCHAR *a4)
{
  char v4; // r14
  int i; // ebp
  CUser *v10; // rcx
  unsigned int v11; // ebx
  HRESULT v12; // ebx
  CUser *v13; // rcx
  CSession *v14; // rcx
  BOOL IsBoundToConsole; // eax
  unsigned int v17[4]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v18; // [rsp+40h] [rbp-68h] BYREF
  __int64 v19; // [rsp+50h] [rbp-58h]
  __int64 v20; // [rsp+70h] [rbp-38h]
  unsigned int v21; // [rsp+B0h] [rbp+8h] BYREF

  v17[0] = 0;
  v4 = 0;
  for ( i = 0; ; i = 1 )
  {
    v10 = (CUser *)*((_QWORD *)a1 + 4);
    if ( v10 )
      break;
LABEL_5:
    v12 = CoInitializeEx(0LL, 2u);
    if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147417850 )
    {
      v21 = a2;
      if ( (int)UsoCommitHelper::SetAndModifyShutdownFlags(a2, &v21) < 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
        }
      }
      else
      {
        a2 = v21;
      }
      if ( v12 >= 0 )
        CoUninitialize();
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
    }
    v11 = InternalInitiateShutdown(v4, a2, a3, a4, 0);
    if ( *((_QWORD *)a1 + 4) )
      CUser::StopImpersonating(v13);
    if ( i || v11 != 1191 )
      return v11;
    v14 = (CSession *)*((_QWORD *)a1 + 2);
    v20 = 0LL;
    IsBoundToConsole = CSession::IsBoundToConsole(v14);
    v18 = 0LL;
    v19 = v20;
    ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v18);
    WlDisplayMessageByResourceId(0x3E8u, (a2 & 4 | 0x12C8) >> 2, 0x104u, v17, *((struct CUser **)a1 + 4));
    ToResetTimeout();
    if ( v17[0] != 6 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
      }
      return 1223;
    }
    a2 |= 1u;
  }
  v11 = CUser::ImpersonateUser(v10, 1);
  if ( !v11 )
  {
    v4 = 1;
    goto LABEL_5;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
  }
  return v11;
}
