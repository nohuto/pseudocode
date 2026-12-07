/*
 * XREFs of ?UpdateUserNames@CUser@@AEAAKXZ
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 * Callees:
 *     ?GetFriendlyName@@YAPEAGXZ
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z
 *     ?SetUserName@CUser@@QEAAKPEBG@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_D
 */

__int64 __fastcall CUser::UpdateUserNames(HANDLE *this)
{
  DWORD v2; // ebx
  int v3; // eax
  wchar_t *v4; // rax
  WCHAR *v5; // rsi
  WCHAR *v6; // rbx
  unsigned __int16 *FriendlyName; // rax
  __int64 *v8; // rcx
  DWORD LastError; // eax
  unsigned __int16 v11; // dx
  ULONG nSize[4]; // [rsp+20h] [rbp-268h] BYREF
  WCHAR NameBuffer[280]; // [rsp+30h] [rbp-258h] BYREF

  memset_0(NameBuffer, 0, 0x222uLL);
  v2 = 0;
  if ( !ImpersonateLoggedOnUser(this[17]) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        LastError);
    }
  }
  if ( !v2 )
  {
    nSize[0] = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    {
      v3 = CUser::SetSamCompatibleUserName(this, NameBuffer);
      v2 = v3;
      if ( v3 )
      {
        v8 = (__int64 *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_11;
        }
        v11 = 13;
      }
      else
      {
        v4 = wcschr(NameBuffer, 0x5Cu);
        if ( v4 )
        {
          v5 = NameBuffer;
          *v4 = 0;
          v6 = v4 + 1;
        }
        else
        {
          v6 = NameBuffer;
          v5 = (WCHAR *)&pPassword;
        }
        FriendlyName = GetFriendlyName();
        if ( FriendlyName )
        {
          this[14] = FriendlyName;
        }
        v3 = CUser::SetUserName(this, v6);
        v2 = v3;
        if ( v3 )
        {
          v8 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_11;
          }
          v11 = 14;
        }
        else
        {
          v3 = CUser::SetDomainName(this, v5);
          v2 = v3;
          if ( !v3 )
          {
            goto LABEL_11;
          }
          v8 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_11;
          }
          v11 = 15;
        }
      }
    }
    else
    {
      v3 = GetLastError();
      v2 = v3;
      v8 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_11;
      }
      v11 = 12;
    }
    WPP_SF_D(v8[2], v11, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v3);
LABEL_11:
    CUser::StopImpersonating((CUser *)v8);
  }
  return v2;
}
