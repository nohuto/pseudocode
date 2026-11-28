/*
 * XREFs of ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180390D10
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18039101C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IsGuestAccountEnabled@@YAHK@Z @ 0x18038F938 (-IsGuestAccountEnabled@@YAHK@Z.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x18038FAC8 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180390248 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?_IsBuiltinSid@CSidResolver@@AEAAHPEAX@Z @ 0x18039121C (-_IsBuiltinSid@CSidResolver@@AEAAHPEAX@Z.c)
 *     ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z @ 0x18039126C (-_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CSidResolver::_GetUserName(
        PSID *this,
        char *a2,
        char *a3,
        void *a4,
        unsigned int a5,
        unsigned __int16 **ppwsz)
{
  int v6; // r15d
  int Error; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // eax
  void *v15; // rcx
  __int64 v16; // r8
  char *v17; // rdi
  DWORD v18; // edx
  int v19; // eax
  ULONG nSize; // [rsp+44h] [rbp-BCh] BYREF
  LPBYTE bufptr[3]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[264]; // [rsp+270h] [rbp+170h] BYREF

  v6 = 0;
  if ( ppwsz )
    *ppwsz = 0LL;
  if ( (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  psz[0] = 0;
  Error = 0;
  if ( CSidResolver::_IsBuiltinSid((CSidResolver *)this, a4) || EqualSid(a4, this[5]) )
    v6 = 1;
  v14 = a5 & 6;
  if ( (a5 & 6) == 0 )
  {
    v17 = a3;
    goto LABEL_41;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v12,
      &ResolveUserNames_FriendlyNameLookup_Start,
      v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)bufptr);
  Error = -2147467259;
  if ( !CSidResolver::_IsEveryoneSID((CSidResolver *)this, a4)
    || !(unsigned int)IsOS_OS_DOMAINMEMBER()
    || (unsigned int)IsGuestAccountEnabled()
    || !LoadStringW(g_hinst, 0x230Cu, Buffer, 260) )
  {
    if ( NetUserGetInfo(0LL, (LPCWSTR)a2, 2u, bufptr) || !bufptr[0] )
    {
      if ( !(unsigned int)IsOS_OS_DOMAINMEMBER() || !SHIsCurrentAccountDomainUser(v15, v18) )
      {
        v17 = a3;
        goto LABEL_29;
      }
      nSize = 260;
      v17 = a3;
      if ( TranslateNameW((LPCWSTR)a3, NameSamCompatible, NameDisplay, Buffer, &nSize) )
      {
        Error = 0;
        goto LABEL_31;
      }
      Error = ResultFromKnownLastError();
    }
    else
    {
      Error = StringCchCopyW((char *)Buffer, 260LL, *((char **)bufptr[0] + 8));
      if ( !Buffer[0] )
        Error = StringCchCopyW((char *)Buffer, 260LL, a2);
      NetApiBufferFree(bufptr[0]);
      v17 = a3;
    }
    if ( Error >= 0 )
      goto LABEL_31;
LABEL_29:
    if ( v6 )
      Error = StringCchCopyW((char *)Buffer, 260LL, a2);
    goto LABEL_31;
  }
  v17 = a3;
  Error = 0;
LABEL_31:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v15,
      &ResolveUserNames_FriendlyNameLookup_Stop,
      v16,
      1u,
      (PEVENT_DATA_DESCRIPTOR)bufptr);
  if ( Error >= 0 )
  {
    if ( v6 || (a5 & 4) == 0 )
      v19 = StringCchCopyW((char *)psz, 260LL, (char *)Buffer);
    else
      v19 = StringCchPrintfW(psz, 260LL, L"%s (%s)", Buffer, v17);
    Error = v19;
  }
  v14 = a5 & 6;
LABEL_41:
  if ( (a5 & 1) != 0 )
  {
    if ( v14 && Error >= 0 )
      goto LABEL_46;
    Error = StringCchCopyW((char *)psz, 260LL, v17);
  }
  if ( Error >= 0 )
  {
LABEL_46:
    if ( ppwsz )
      return (unsigned int)SHStrDupW(psz, ppwsz);
  }
  return (unsigned int)Error;
}
