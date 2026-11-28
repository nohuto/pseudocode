/*
 * XREFs of ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800AAF60
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800AAAE0 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18031B1C8 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x180108260 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsGuestAccountEnabled@@YAHK@Z @ 0x18031A0C0 (-IsGuestAccountEnabled@@YAHK@Z.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x18031A7A8 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z @ 0x18031B3C8 (-_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CSidResolver::_GetUserName(
        CSidResolver *this,
        unsigned __int16 *a2,
        char *a3,
        void *a4,
        unsigned int a5,
        unsigned __int16 **ppwsz)
{
  WELL_KNOWN_SID_TYPE v6; // ebx
  int Error; // r12d
  int v11; // r14d
  HLOCAL v12; // rax
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  BOOL v16; // eax
  __int64 v17; // rbx
  signed __int64 v18; // rsi
  WCHAR *v19; // rcx
  WCHAR v20; // ax
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // r8
  char *v25; // rdi
  DWORD cbSid; // [rsp+38h] [rbp-C8h] BYREF
  LPBYTE bufptr[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR username[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[264]; // [rsp+270h] [rbp+170h] BYREF

  v6 = WinNullSid;
  username[0] = a2;
  if ( ppwsz )
    *ppwsz = 0LL;
  if ( (a5 & 0xEFFFFFF8) == 0 )
  {
    Error = 0;
    v11 = 1;
    psz[0] = 0;
    if ( !*((_QWORD *)this + 5) )
    {
      cbSid = 68;
      v12 = LocalAlloc(0x40u, 0x44uLL);
      *((_QWORD *)this + 5) = v12;
      if ( v12 )
      {
        if ( !CreateWellKnownSid(WinWorldSid, 0LL, v12, &cbSid) && ResultFromKnownLastError() < 0 )
        {
          LocalFree(*((HLOCAL *)this + 5));
          *((_QWORD *)this + 5) = 0LL;
        }
      }
    }
    v13 = (void *)*((_QWORD *)this + 5);
    if ( v13 && EqualSid(v13, a4) )
    {
LABEL_11:
      if ( !EqualSid(a4, *((PSID *)this + 5)) )
        v11 = 0;
    }
    else
    {
      while ( !IsWellKnownSid(a4, v6) )
      {
        if ( (unsigned int)++v6 >= WinWriteRestrictedCodeSid )
          goto LABEL_11;
      }
    }
    v16 = (a5 & 6) != 0;
    v17 = 260LL;
    if ( (a5 & 6) == 0 )
    {
LABEL_14:
      if ( (a5 & 1) != 0 )
      {
        if ( v16 && Error >= 0 )
          goto LABEL_23;
        Error = 0;
        v18 = a3 - (char *)psz;
        v19 = psz;
        while ( v17 != -2147483386 )
        {
          v20 = *(WCHAR *)((char *)v19 + v18);
          if ( !v20 )
            break;
          *v19++ = v20;
          if ( !--v17 )
          {
            --v19;
            Error = -2147024774;
            break;
          }
        }
        *v19 = 0;
      }
      if ( Error < 0 )
        return (unsigned int)Error;
LABEL_23:
      if ( ppwsz )
        return (unsigned int)SHStrDupW(psz, ppwsz);
      return (unsigned int)Error;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v14, &ResolveUserNames_FriendlyNameLookup_Start, v15, 1LL, bufptr);
    Error = -2147467259;
    if ( CSidResolver::_IsEveryoneSID(this, a4)
      && (unsigned int)IsOS_OS_DOMAINMEMBER()
      && !(unsigned int)IsGuestAccountEnabled(v22)
      && LoadStringW(g_hinst, 0x230Cu, Buffer, 260) )
    {
      Error = 0;
      goto LABEL_49;
    }
    v25 = (char *)username[0];
    if ( NetUserGetInfo(0LL, username[0], 2u, bufptr) || !bufptr[0] )
    {
      if ( !(unsigned int)IsOS_OS_DOMAINMEMBER() || !SHIsCurrentAccountDomainUser() )
      {
LABEL_47:
        if ( v11 )
          Error = StringCchCopyW((char *)Buffer, 260LL, v25);
LABEL_49:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v23, &ResolveUserNames_FriendlyNameLookup_Stop, v24, 1LL, username);
        if ( Error >= 0 )
        {
          if ( v11 || (a5 & 4) == 0 )
          {
            Error = StringCchCopyW((char *)psz, 260LL, (char *)Buffer);
            v16 = (a5 & 6) != 0;
            goto LABEL_14;
          }
          Error = StringCchPrintfW(psz, 260LL, L"%s (%s)", Buffer, a3);
        }
        v16 = (a5 & 6) != 0;
        goto LABEL_14;
      }
      cbSid = 260;
      if ( TranslateNameW((LPCWSTR)a3, NameSamCompatible, NameDisplay, Buffer, &cbSid) )
      {
        Error = 0;
        goto LABEL_49;
      }
      Error = ResultFromKnownLastError();
    }
    else
    {
      Error = StringCchCopyW((char *)Buffer, 260LL, *((char **)bufptr[0] + 8));
      if ( !Buffer[0] )
        Error = StringCchCopyW((char *)Buffer, 260LL, v25);
      NetApiBufferFree(bufptr[0]);
    }
    if ( Error >= 0 )
      goto LABEL_49;
    goto LABEL_47;
  }
  return 2147942487LL;
}
