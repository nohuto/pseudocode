/*
 * XREFs of ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14009B060
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140041508 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008D190 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008D780 (-WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14009A02C (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 */

__int64 __fastcall CUser::GetPwdResetInfo(CUser *this, struct _FILETIME *a2, unsigned __int16 **a3)
{
  NTSTATUS v6; // ebx
  CUser *v7; // rax
  __int64 v8; // rdx
  struct _FILETIME *v9; // r14
  __int64 v10; // rax
  SIZE_T v11; // rsi
  unsigned __int16 *v12; // rax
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
            v9 = (struct _FILETIME *)Buffer;
            if ( *((_WORD *)Buffer + 4) )
            {
              v10 = -1LL;
              do
                ++v10;
              while ( *((_WORD *)Buffer + v10 + 4) );
              v11 = (unsigned int)(2 * v10 + 2);
              if ( v11 <= (unsigned __int64)ReturnBufferLength - 8 )
              {
                v12 = (unsigned __int16 *)WLAlloc(v11);
                *a3 = v12;
                if ( v12 )
                {
                  memcpy_0(v12, &v9[1], v11);
                  *a2 = *v9;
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
                    goto LABEL_6;
                  }
                }
              }
              else
              {
                v6 = -1073739509;
                v7 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v8 = 182LL;
                  goto LABEL_6;
                }
              }
            }
            else
            {
              v6 = -1073741811;
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v8 = 181LL;
                goto LABEL_6;
              }
            }
          }
          else
          {
            v6 = -1073739509;
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 180LL;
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
            v8 = 179LL;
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
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  if ( LsaHandle )
    LsaDeregisterLogonProcess(LsaHandle);
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  return (unsigned int)v6;
}
