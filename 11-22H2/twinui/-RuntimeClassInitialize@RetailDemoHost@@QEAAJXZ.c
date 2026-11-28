/*
 * XREFs of ?RuntimeClassInitialize@RetailDemoHost@@QEAAJXZ @ 0x18007F388
 * Callers:
 *     ??$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007F16C (--$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::RuntimeClassInitialize(RetailDemoHost *this)
{
  __int64 v3; // rcx
  HRESULT Instance; // eax
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF
  int pvData; // [rsp+44h] [rbp-34h] BYREF
  _OWORD v7[2]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
         L"Enabled",
         0x10010u,
         0LL,
         &pvData,
         &pcbData) )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
      L"Enabled",
      0x20010010u,
      0LL,
      &pvData,
      &pcbData);
  }
  if ( pvData )
  {
    v3 = *((_QWORD *)this + 19);
    if ( v3 )
    {
      *((_QWORD *)this + 19) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    Instance = CoCreateInstance(
                 &GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
                 0LL,
                 1u,
                 &GUID_29595b6f_206e_4879_9298_e3f50cbee860,
                 (LPVOID *)this + 19);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E,
        (int)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
        (const char *)(unsigned int)Instance);
  }
  v7[0] = IID_IRetailDemoHost;
  v7[1] = 0LL;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (RetailDemoHost *)((char *)this + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v7,
           1uLL);
}
