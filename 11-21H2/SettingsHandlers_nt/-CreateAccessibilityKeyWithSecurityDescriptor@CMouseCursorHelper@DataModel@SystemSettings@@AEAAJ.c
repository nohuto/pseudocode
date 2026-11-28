/*
 * XREFs of ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006C55C
 * Callers:
 *     ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006F304 (-_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x18006B1F4 (--$-RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18006BBE8 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z @ 0x18006CCCC (-DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::CreateAccessibilityKeyWithSecurityDescriptor(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  int token_information; // eax
  unsigned int v2; // ebx
  void *v4; // rbx
  BOOL v5; // edi
  void *v6; // rdx
  IMalloc *lpSecurityDescriptor; // rcx
  int v8; // eax
  unsigned int v9; // edi
  IMalloc *v10; // rcx
  void *v11; // rdx
  void *v12; // rdx
  LSTATUS v13; // eax
  void *v14; // rdx
  IMalloc *v15; // rcx
  void *v16; // rdx
  signed int LastError; // eax
  IMalloc *v18; // rcx
  void *v19; // rdx
  void *v20; // [rsp+58h] [rbp-B0h] BYREF
  void *Block; // [rsp+60h] [rbp-A8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp-A0h] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-80h] BYREF
  WCHAR StringSecurityDescriptor[512]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B0h] [rbp+3A8h]

  Block = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&Block, -4LL);
  v2 = token_information;
  if ( token_information >= 0 )
  {
    v20 = 0LL;
    *(_QWORD *)&SecurityAttributes.nLength = &v20;
    SecurityAttributes.lpSecurityDescriptor = 0LL;
    LOBYTE(SecurityAttributes.bInheritHandle) = 1;
    v4 = Block;
    v5 = ConvertSidToStringSidW(*(PSID *)Block, (LPWSTR *)&SecurityAttributes.lpSecurityDescriptor);
    if ( LOBYTE(SecurityAttributes.bInheritHandle) )
    {
      v6 = **(void ***)&SecurityAttributes.nLength;
      lpSecurityDescriptor = (IMalloc *)SecurityAttributes.lpSecurityDescriptor;
      **(_QWORD **)&SecurityAttributes.nLength = SecurityAttributes.lpSecurityDescriptor;
      if ( v6 )
        wil::cotaskmem_secure_deleter::operator()<unsigned short>(lpSecurityDescriptor, v6);
    }
    if ( v5 )
    {
      memset_0(StringSecurityDescriptor, 0, sizeof(StringSecurityDescriptor));
      v8 = StringCchPrintfW(
             (wchar_t *)StringSecurityDescriptor,
             512LL,
             L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KR;;;AC)(A;OICI;KR;;;S-1-15-3-1024-1065365936-128"
              "1604716-3511738428-1654721687-432734479-3232135806-4053264122-3456934681)(A;OICI;KA;;;%ls)",
             v20);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x288,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
          (const char *)(unsigned int)v8);
        v11 = v20;
        v20 = 0LL;
        if ( v11 )
          wil::cotaskmem_secure_deleter::operator()<unsigned short>(v10, v11);
LABEL_29:
        operator delete(v4);
        return v9;
      }
      Block = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &Block, 0LL) )
      {
        *(_QWORD *)&SecurityAttributes.nLength = 24LL;
        *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
        SecurityAttributes.lpSecurityDescriptor = Block;
        dwDisposition = 0;
        hKey = 0LL;
        v13 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Accessibility",
                0,
                0LL,
                0,
                0x20006u,
                &SecurityAttributes,
                &hKey,
                &dwDisposition);
        v9 = v13;
        if ( v13 > 0 )
          v9 = (unsigned __int16)v13 | 0x80070000;
        if ( hKey )
          RegCloseKey(hKey);
        v15 = (IMalloc *)Block;
        if ( Block )
          wil::details::DestroyPrivateObjectSecurity((wil::details *)Block, v14);
        v16 = v20;
        v20 = 0LL;
        if ( v16 )
          wil::cotaskmem_secure_deleter::operator()<unsigned short>(v15, v16);
        goto LABEL_29;
      }
      if ( Block )
        wil::details::DestroyPrivateObjectSecurity((wil::details *)Block, v12);
    }
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    v19 = v20;
    v20 = 0LL;
    if ( v19 )
      wil::cotaskmem_secure_deleter::operator()<unsigned short>(v18, v19);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x27C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)token_information);
  if ( Block )
    operator delete(Block);
  return v2;
}
