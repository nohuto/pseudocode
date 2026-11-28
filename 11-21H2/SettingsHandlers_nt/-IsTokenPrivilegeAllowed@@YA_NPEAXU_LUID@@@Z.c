/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x1801F1574
 * Callers:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18017A694 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$__invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18002935C (--$__invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18002F06C (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x1801F13C8 (-IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1801F16B0 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall IsTokenPrivilegeAllowed(void *a1, struct _LUID a2)
{
  char v3; // di
  void **v4; // rax
  int v5; // edx
  unsigned int v6; // ecx
  HANDLE v7; // rsi
  void **v8; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-20h] BYREF
  HANDLE v11; // [rsp+38h] [rbp-18h] BYREF
  BOOL (__stdcall *v12)(HANDLE); // [rsp+40h] [rbp-10h] BYREF
  HANDLE ReturnLength; // [rsp+70h] [rbp+20h] BYREF
  BOOL (__stdcall *TokenInformation)(HANDLE); // [rsp+80h] [rbp+30h] BYREF
  HANDLE v15; // [rsp+88h] [rbp+38h] BYREF

  ReturnLength = a1;
  v3 = IsPrivilegePresentOnToken(0LL, a2);
  if ( !v3 )
  {
    TokenHandle = 0LL;
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&TokenHandle);
    if ( SHOpenEffectiveToken(v6, v5, v4) >= 0 )
    {
      v7 = TokenHandle;
      if ( TokenHandle )
      {
        LODWORD(ReturnLength) = 0;
        if ( GetTokenInformation(TokenHandle, TokenElevationType, &TokenInformation, 4u, (PDWORD)&ReturnLength) )
        {
          if ( (_DWORD)TokenInformation == 3 )
          {
            v15 = 0LL;
            v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&v15);
            if ( GetTokenInformation(v7, TokenLinkedToken, v8, 8u, (PDWORD)&ReturnLength) )
              v3 = IsPrivilegePresentOnToken(v15, a2);
            if ( (char *)v15 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            {
              v11 = v15;
              v12 = CloseHandle;
              wistd::__invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v12, &v11);
            }
          }
        }
      }
    }
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      ReturnLength = TokenHandle;
      TokenInformation = CloseHandle;
      wistd::__invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&TokenInformation, &ReturnLength);
    }
  }
  return v3;
}
