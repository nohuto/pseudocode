/*
 * XREFs of ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x140084714
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14000BEE0 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400766E0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076CA0 (-WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14008376C (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 */

__int64 __fastcall CUser::GetPwdResetInfo(CUser *this, struct _FILETIME *a2, unsigned __int16 **a3)
{
  NTSTATUS v6; // ebx
  CUser *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  struct _FILETIME *v10; // rdi
  __int64 v11; // rax
  SIZE_T v12; // r14
  unsigned __int16 *v13; // rax
  ULONG ReturnBufferLength; // [rsp+40h] [rbp-29h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-25h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+48h] [rbp-21h] BYREF
  HANDLE LsaHandle; // [rsp+50h] [rbp-19h] BYREF
  PVOID Buffer; // [rsp+58h] [rbp-11h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+70h] [rbp+7h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  LsaHandle = 0LL;
  AuthenticationPackage = 0;
  Buffer = 0LL;
  ReturnBufferLength = 0;
  ProtocolStatus = 0;
  v6 = LsaConnectUntrusted(&LsaHandle);
  if ( v6 >= 0 )
  {
    RtlInitString(&DestinationString, "CloudAP");
    v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
    if ( v6 >= 0 )
    {
      ProtocolSubmitBuffer[1] = *((_DWORD *)this + 32);
      ProtocolSubmitBuffer[2] = *((_DWORD *)this + 33);
      ProtocolSubmitBuffer[0] = 11;
      v6 = LsaCallAuthenticationPackage(
             LsaHandle,
             AuthenticationPackage,
             ProtocolSubmitBuffer,
             0xCu,
             &Buffer,
             &ReturnBufferLength,
             &ProtocolStatus);
      if ( v6 >= 0 )
      {
        v6 = ProtocolStatus;
        if ( ProtocolStatus >= 0 )
        {
          if ( ReturnBufferLength >= 0xA )
          {
            v10 = (struct _FILETIME *)Buffer;
            if ( !*((_WORD *)Buffer + 4) )
            {
              v6 = -1073741811;
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v8 = 181LL;
                v9 = 3221225485LL;
                goto LABEL_7;
              }
              goto LABEL_47;
            }
            v11 = -1LL;
            do
              ++v11;
            while ( *((_WORD *)Buffer + v11 + 4) );
            v12 = (unsigned int)(2 * v11 + 2);
            if ( v12 <= (unsigned __int64)ReturnBufferLength - 8 )
            {
              v13 = (unsigned __int16 *)WLAlloc(v12);
              *a3 = v13;
              if ( v13 )
              {
                memcpy_0(v13, &v10[1], v12);
                *a2 = *v10;
              }
              else
              {
                v6 = -1073741801;
                v7 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v8 = 183LL;
                  v9 = 3221225495LL;
                  goto LABEL_7;
                }
              }
              goto LABEL_47;
            }
            v6 = -1073739509;
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_47;
            }
            v8 = 182LL;
          }
          else
          {
            v6 = -1073739509;
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_47;
            }
            v8 = 180LL;
          }
          v9 = 3221227787LL;
          goto LABEL_7;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 179LL;
          goto LABEL_6;
        }
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 178LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 177LL;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 176LL;
LABEL_6:
      v9 = (unsigned int)v6;
LABEL_7:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v9);
    }
  }
LABEL_47:
  if ( LsaHandle )
    LsaDeregisterLogonProcess(LsaHandle);
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  return (unsigned int)v6;
}
