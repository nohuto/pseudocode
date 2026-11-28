/*
 * XREFs of ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x180061BDC
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18006179C (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800158D8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006259C (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

__int64 __fastcall TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(
        HANDLE handle,
        PSID Sid1,
        char a3,
        bool *a4)
{
  DWORD SecurityInfo; // eax
  char *AceByType; // rax
  char *v10; // rbx
  int v11; // eax
  unsigned int v13; // ebx
  PSECURITY_DESCRIPTOR hMem; // [rsp+40h] [rbp-10h] BYREF
  PACL Acl; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  ULONG Index; // [rsp+88h] [rbp+38h] BYREF

  Acl = 0LL;
  hMem = 0LL;
  *a4 = 0;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  SecurityInfo = GetSecurityInfo(handle, SE_FILE_OBJECT, 0x80u, 0LL, 0LL, 0LL, &Acl, &hMem);
  if ( SecurityInfo )
  {
    v13 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x24,
            (int)"onecore\\base\\appmodel\\trust\\trustlabelhelpersbase.cpp",
            (const char *)SecurityInfo);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
    return v13;
  }
  else
  {
    Index = 0;
    while ( 1 )
    {
      AceByType = (char *)RtlFindAceByType(Acl, 0x14u, &Index);
      v10 = AceByType;
      if ( AceByType )
      {
        if ( (AceByType[1] & 8) == 0 )
          break;
      }
      ++Index;
      if ( !AceByType )
        goto LABEL_9;
    }
    if ( RtlEqualSid(Sid1, AceByType + 8) )
    {
      if ( a3 )
        v11 = (*((_DWORD *)v10 + 1) >> 5) & 1;
      else
        LOBYTE(v11) = 1;
      *a4 = v11;
    }
LABEL_9:
    if ( hMem )
      LocalFree(hMem);
    return 0LL;
  }
}
