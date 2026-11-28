/*
 * XREFs of SHGetUserDisplayName @ 0x1802A5C10
 * Callers:
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1801ADD58 (-InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180434858 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x1804868B4 (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     IsSystemUpgradeInProgress @ 0x1801DDAC4 (IsSystemUpgradeInProgress.c)
 */

__int64 __fastcall SHGetUserDisplayName(unsigned __int16 *a1, PULONG nSize)
{
  __int64 v4; // rbp
  int LastError; // ebx
  signed int Info; // eax
  char *v7; // r8
  __int64 v8; // rax
  bool v9; // sf
  LPBYTE bufptr; // [rsp+20h] [rbp-248h] BYREF
  DWORD pcbBuffer; // [rsp+28h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( !a1 || !nSize )
    return (unsigned int)-2147024809;
  v4 = *nSize;
  LastError = 0;
  if ( (unsigned int)IsSystemUpgradeInProgress((__int64)a1, (__int64)nSize) )
  {
    *a1 = 0;
    *nSize = 0;
    return (unsigned int)LastError;
  }
  if ( GetUserNameExW(NameDisplay, a1, nSize) )
    return (unsigned int)LastError;
  pcbBuffer = 257;
  LastError = GetLastError();
  if ( !GetUserNameW(Buffer, &pcbBuffer) )
    return (unsigned int)ResultFromKnownLastError();
  if ( LastError == 1332 )
  {
    Info = NetUserGetInfo(0LL, Buffer, 2u, &bufptr);
    LastError = Info;
    if ( !Info )
    {
      v7 = (char *)*((_QWORD *)bufptr + 8);
      if ( *(_WORD *)v7 )
      {
        LastError = StringCchCopyW((char *)a1, v4, v7);
        if ( LastError >= 0 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( a1[v8] );
          *nSize = v8 + 1;
        }
      }
      else
      {
        LastError = -2147467259;
      }
      NetApiBufferFree(bufptr);
      goto LABEL_22;
    }
    if ( Info <= 0 )
    {
LABEL_22:
      v9 = LastError < 0;
LABEL_23:
      if ( !v9 )
        return (unsigned int)LastError;
      goto LABEL_24;
    }
    LastError = (unsigned __int16)Info;
LABEL_21:
    LastError |= 0x80070000;
    goto LABEL_22;
  }
  v9 = LastError < 0;
  if ( LastError )
  {
    if ( LastError <= 0 )
      goto LABEL_23;
    LastError = (unsigned __int16)LastError;
    goto LABEL_21;
  }
LABEL_24:
  LastError = StringCchCopyW((char *)a1, v4, (char *)Buffer);
  if ( LastError >= 0 )
    *nSize = pcbBuffer;
  return (unsigned int)LastError;
}
