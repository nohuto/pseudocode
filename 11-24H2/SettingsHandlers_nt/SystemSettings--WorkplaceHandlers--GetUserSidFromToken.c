/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801F3080
 * Callers:
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801F23F8 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800D09F8 (--1-$unique_storage@U-$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_ACL@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_ACL@@@Z @ 0x18017CD60 (-reset@-$unique_storage@U-$resource_policy@PEAU_ACL@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$inte.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801F0B78 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetUserSidFromToken(HANDLE TokenHandle, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  signed int LastError; // eax
  PSID *v7; // rdi
  PSID *v8; // rcx
  signed int v9; // eax
  DWORD LengthSid; // esi
  HLOCAL v11; // rax
  PSID v12; // rbx
  signed int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T uBytes; // [rsp+60h] [rbp+18h] BYREF
  PSID pDestinationSid; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(uBytes) = 0;
  pDestinationSid = 0LL;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&uBytes) )
  {
    v4 = -2147418113;
    v5 = 128LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v4);
LABEL_9:
    wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>(&pDestinationSid);
    v8 = 0LL;
    goto LABEL_21;
  }
  if ( GetLastError() != 122 )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_9;
  }
  v7 = (PSID *)LocalAlloc(0, (unsigned int)uBytes);
  CTContainer_PolicyLocalMem::DestroyMem(0LL);
  if ( !v7 )
  {
    v4 = -2147024882;
    v5 = 136LL;
    goto LABEL_8;
  }
  if ( GetTokenInformation(TokenHandle, TokenUser, v7, uBytes, (PDWORD)&uBytes) )
  {
    LengthSid = GetLengthSid(*v7);
    v11 = LocalAlloc(0, LengthSid);
    wil::details::unique_storage<wil::details::resource_policy<_ACL *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_ACL *,_ACL *,0,std::nullptr_t>>::reset(
      &pDestinationSid,
      v11);
    v12 = pDestinationSid;
    if ( pDestinationSid )
    {
      if ( CopySid(LengthSid, pDestinationSid, *v7) )
      {
        pDestinationSid = 0LL;
        *a2 = v12;
        v4 = 0;
      }
      else
      {
        v13 = GetLastError();
        if ( v13 > 0 )
          v13 = (unsigned __int16)v13 | 0x80070000;
        v4 = v13;
      }
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v9 = GetLastError();
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
  }
  wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>(&pDestinationSid);
  v8 = v7;
LABEL_21:
  CTContainer_PolicyLocalMem::DestroyMem(v8);
  return v4;
}
