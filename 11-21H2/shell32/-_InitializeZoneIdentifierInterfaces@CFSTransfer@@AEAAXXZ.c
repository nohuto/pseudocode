/*
 * XREFs of ?_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ @ 0x180120CB4
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804C25BC (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18011624C (--1-$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSTransfer::_InitializeZoneIdentifierInterfaces(CFSTransfer *this)
{
  LPVOID v2; // rax
  __int64 v3; // rcx
  void (__fastcall ***v4)(_QWORD, GUID *, char *); // rbx
  void (__fastcall *v5)(_QWORD, GUID *, char *); // rsi
  __int64 v6; // rcx
  LPVOID v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0LL;
  CoCreateInstance(&CLSID_PersistentZoneIdentifier, 0LL, 1u, &GUID_cd45f185_1b21_48e2_967b_ead743a8914e, v7);
  v2 = v7[0];
  v7[0] = 0LL;
  v3 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = v2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  wil::com_ptr_t<IPersist,wil::err_exception_policy>::~com_ptr_t<IPersist,wil::err_exception_policy>((__int64 *)v7);
  v4 = (void (__fastcall ***)(_QWORD, GUID *, char *))*((_QWORD *)this + 20);
  if ( v4 )
  {
    v5 = **v4;
    v6 = *((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v5(v4, &GUID_0000010b_0000_0000_c000_000000000046, (char *)this + 152);
  }
}
