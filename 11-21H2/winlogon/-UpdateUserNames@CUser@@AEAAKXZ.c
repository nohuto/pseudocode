/*
 * XREFs of ?UpdateUserNames@CUser@@AEAAKXZ @ 0x14002DFB8
 * Callers:
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400029D0 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14002DBBC (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x14002E110 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14002E1AC (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x14002E248 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x14002E298 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 */

__int64 __fastcall CUser::UpdateUserNames(HANDLE *this)
{
  DWORD v2; // ebx
  DWORD v3; // eax
  wchar_t *v4; // rax
  WCHAR *v5; // rsi
  WCHAR *v6; // rbx
  unsigned __int16 *FriendlyName; // rax
  CUser *v8; // rcx
  DWORD LastError; // eax
  __int64 v11; // rdx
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
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, LastError);
    }
  }
  if ( !v2 )
  {
    nSize[0] = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    {
      v3 = CUser::SetSamCompatibleUserName((CUser *)this, (const unsigned __int16 *)NameBuffer);
      v2 = v3;
      if ( v3 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_11;
        }
        v11 = 13LL;
      }
      else
      {
        v4 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
        if ( v4 )
        {
          v5 = NameBuffer;
          *v4 = 0;
          v6 = (WCHAR *)(v4 + 1);
        }
        else
        {
          v6 = NameBuffer;
          v5 = (WCHAR *)&pPassword;
        }
        FriendlyName = GetFriendlyName();
        if ( FriendlyName )
          this[14] = FriendlyName;
        v3 = CUser::SetUserName((CUser *)this, (const unsigned __int16 *)v6);
        v2 = v3;
        if ( v3 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_11;
          }
          v11 = 14LL;
        }
        else
        {
          v3 = CUser::SetDomainName((CUser *)this, (const unsigned __int16 *)v5);
          v2 = v3;
          if ( !v3 )
            goto LABEL_11;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_11;
          }
          v11 = 15LL;
        }
      }
    }
    else
    {
      v3 = GetLastError();
      v2 = v3;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_11;
      }
      v11 = 12LL;
    }
    WPP_SF_D(*((_QWORD *)v8 + 2), v11, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v3);
LABEL_11:
    CUser::StopImpersonating(v8);
  }
  return v2;
}
