/*
 * XREFs of ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x1803750FC
 * Callers:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18037509C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800A44D4 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveDebuggerAwareRPCTimeout::Arm(HANDLE *Parameter, const WCHAR *a2, DWORD a3)
{
  unsigned int v5; // r8d
  LPVOID v6; // rbx
  int (__fastcall *v7)(LPVOID, PVOID, int *); // rdi
  HSTRING_HEADER *v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  int v10; // [rsp+38h] [rbp-50h] BYREF
  const WCHAR *v11; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER v12; // [rsp+48h] [rbp-40h] BYREF

  v11 = a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &ppv) < 0
    || (v6 = ppv,
        v7 = *(int (__fastcall **)(LPVOID, PVOID, int *))(*(_QWORD *)ppv + 48LL),
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v11, v5),
        v7(v6, v8[1].Reserved.Reserved1, &v10) < 0)
    || (v10 & 2) == 0 )
  {
    CBaseRPCTimeout::Arm(Parameter, a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
}
