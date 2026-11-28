/*
 * XREFs of ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x180419F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsProcessAnExplorer @ 0x1800DD500 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F9EA0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     IsOtherProcessAnExplorer @ 0x180261670 (IsOtherProcessAnExplorer.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180418DE8 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1805DC710 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x1805DCC84 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTaskbandPin::v_AllowVerb(CTaskbandPin *this, int a2)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  __int64 v5; // rax
  int v6; // eax
  bool *v7; // r8
  bool *v8; // r9
  unsigned __int16 v9; // [rsp+20h] [rbp-20h] BYREF
  CallerIdentity *v10; // [rsp+28h] [rbp-18h] BYREF
  void *ppInterface; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  if ( a2 == 1 )
    return 1LL;
  result = IsProcessAnExplorer();
  v3 = 0;
  if ( (_DWORD)result )
  {
    ppInterface = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppInterface);
    v4 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
    if ( v4 < 0 )
    {
      if ( v4 != -2147417833 )
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x264,
          (__int64)"shell\\shell32\\taskbandpin.cpp",
          (const char *)(unsigned int)v4);
      v3 = 1;
    }
    else
    {
      v10 = 0LL;
      v5 = *(_QWORD *)ppInterface;
      v10 = 0LL;
      v6 = (*(__int64 (__fastcall **)(void *, __int64, CallerIdentity **))(v5 + 24))(ppInterface, 4096LL, &v10);
      if ( v6 >= 0 )
      {
        if ( (unsigned int)IsOtherProcessAnExplorer(v10)
          || (int)CallerIdentity::IsProcessAppContainer(v10, &v9, v7) >= 0
          && (_BYTE)v9
          && (int)CallerIdentity::CheckCapabilityFromProcessHandle(v10, L"shellExperience", &v9, v8) >= 0
          && (_BYTE)v9 )
        {
          v3 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x242,
          (int)"shell\\shell32\\taskbandpin.cpp",
          (const char *)(unsigned int)v6);
      }
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppInterface);
    return v3;
  }
  return result;
}
