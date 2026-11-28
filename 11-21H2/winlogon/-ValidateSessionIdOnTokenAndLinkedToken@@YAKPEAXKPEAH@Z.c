/*
 * XREFs of ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z @ 0x14008C6E0
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EF60 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 */

__int64 __fastcall ValidateSessionIdOnTokenAndLinkedToken(HANDLE TokenHandle, int a2, int *a3)
{
  DWORD v3; // ebx
  DWORD LastError; // eax
  CUser *v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rdx
  DWORD v12; // eax
  HANDLE hObject[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int TokenInformation; // [rsp+90h] [rbp+50h] BYREF
  DWORD ReturnLength; // [rsp+98h] [rbp+58h] BYREF

  TokenInformation = -1;
  *a3 = 0;
  v3 = 0;
  hObject[0] = 0LL;
  ReturnLength = 0;
  if ( !GetTokenInformation(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength) )
  {
    LastError = GetLastError();
    v3 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 152LL;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, LastError);
LABEL_19:
      v8 = WPP_GLOBAL_Control;
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  v10 = TokenInformation;
  if ( TokenInformation != a2 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_20;
    }
    v11 = 153LL;
    goto LABEL_12;
  }
  if ( !GetTokenInformation(TokenHandle, TokenLinkedToken, hObject, 8u, &ReturnLength) )
  {
    v12 = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 154LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v12);
    }
    goto LABEL_18;
  }
  if ( GetTokenInformation(hObject[0], TokenSessionId, &TokenInformation, 4u, &ReturnLength) )
  {
    v10 = TokenInformation;
    if ( TokenInformation != a2 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_20;
      }
      v11 = 156LL;
LABEL_12:
      WPP_SF_ll(*((_QWORD *)v8 + 2), v11, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v10, a2);
      goto LABEL_19;
    }
LABEL_18:
    *a3 = 1;
    goto LABEL_19;
  }
  LastError = GetLastError();
  v3 = LastError;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 155LL;
    goto LABEL_6;
  }
LABEL_20:
  if ( hObject[0] )
  {
    CloseHandle(hObject[0]);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_D(*((_QWORD *)v8 + 2), 157LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v3);
  return v3;
}
