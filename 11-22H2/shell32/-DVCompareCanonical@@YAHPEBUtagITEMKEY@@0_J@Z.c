/*
 * XREFs of ?DVCompareCanonical@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18057AC98
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x180580E7C (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DVCompareCanonical(const struct tagITEMKEY *a1, const struct tagITEMKEY *a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0;
  v9 = 0LL;
  (*(void (__fastcall **)(_QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a3[1] + 64LL))(
    a3[1],
    a1,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v9);
  v10 = 0LL;
  (*(void (__fastcall **)(_QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a3[2] + 64LL))(
    a3[2],
    a2,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v10);
  if ( !v9
    || !v10
    || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10),
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9),
        (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a3 + 56LL))(
          *a3,
          0x10000000LL,
          v7,
          v6)) )
  {
    v5 = -1;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  return v5;
}
