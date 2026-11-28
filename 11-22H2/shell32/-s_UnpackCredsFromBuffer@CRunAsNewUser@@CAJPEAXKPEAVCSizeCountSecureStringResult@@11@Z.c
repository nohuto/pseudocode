/*
 * XREFs of ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x18025365C
 * Callers:
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x18025349C (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z @ 0x18025283C (-Allocate@CSizeCountSecureStringResult@@QEAAJK@Z.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x180252EE8 (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRunAsNewUser::s_UnpackCredsFromBuffer(
        PVOID pAuthBuffer,
        DWORD cbAuthBuffer,
        char **this,
        struct CSizeCountSecureStringResult *a4,
        struct CSizeCountSecureStringResult *a5)
{
  signed int LastError; // eax
  int v10; // ebx
  signed int v11; // eax
  unsigned __int64 v13; // [rsp+50h] [rbp-21h] BYREF
  PCWSTR UserName; // [rsp+58h] [rbp-19h]
  DWORD domainBufferSize; // [rsp+60h] [rbp-11h] BYREF
  DWORD pcchMaxDomainName; // [rsp+64h] [rbp-Dh] BYREF
  DWORD pcchMaxPassword; // [rsp+68h] [rbp-9h] BYREF

  domainBufferSize = 0;
  pcchMaxDomainName = 0;
  pcchMaxPassword = 0;
  if ( CredUnPackAuthenticationBufferW(
         1u,
         pAuthBuffer,
         cbAuthBuffer,
         0LL,
         &domainBufferSize,
         0LL,
         &pcchMaxDomainName,
         0LL,
         &pcchMaxPassword) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError == 122 )
    {
      v10 = 0;
    }
    else if ( LastError )
    {
      if ( LastError > 0 )
        v10 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v10 = -2147467259;
    }
    if ( v10 >= 0 )
    {
      v10 = CSizeCountSecureStringResult::Allocate(this, domainBufferSize);
      if ( v10 >= 0 )
      {
        v10 = CSizeCountSecureStringResult::Allocate((char **)a4, pcchMaxDomainName);
        if ( v10 >= 0 )
        {
          v10 = CSizeCountSecureStringResult::Allocate((char **)a5, pcchMaxPassword);
          if ( v10 >= 0 )
          {
            if ( CredUnPackAuthenticationBufferW(
                   1u,
                   pAuthBuffer,
                   cbAuthBuffer,
                   (LPWSTR)this[1],
                   &domainBufferSize,
                   *((LPWSTR *)a4 + 1),
                   &pcchMaxDomainName,
                   *((LPWSTR *)a5 + 1),
                   &pcchMaxPassword) )
            {
              if ( !**((_WORD **)a4 + 1) || !pcchMaxDomainName )
              {
                v10 = CSizeCountSecureStringResult::Allocate((char **)a4, domainBufferSize);
                if ( v10 >= 0 )
                {
                  LODWORD(v13) = 0;
                  UserName = 0LL;
                  v10 = CSizeCountSecureStringResult::Allocate((char **)&v13, *(_DWORD *)this);
                  if ( v10 >= 0 )
                    v10 = StringCchCopyW((char *)UserName, (unsigned int)v13, this[1]);
                  if ( v10 >= 0 )
                  {
                    v11 = CredUIParseUserNameW(
                            UserName,
                            (WCHAR *)this[1],
                            domainBufferSize,
                            *((WCHAR **)a4 + 1),
                            domainBufferSize);
                    v10 = v11;
                    if ( v11 > 0 )
                      v10 = (unsigned __int16)v11 | 0x80070000;
                  }
                  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v13);
                }
              }
            }
            else
            {
              return (unsigned int)ResultFromKnownLastError();
            }
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
