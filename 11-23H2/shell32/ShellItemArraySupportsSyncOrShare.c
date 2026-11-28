/*
 * XREFs of ShellItemArraySupportsSyncOrShare @ 0x180649088
 * Callers:
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18030C0E0 (-GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellItemArraySupportsSyncOrShare(__int64 a1, int a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+54h] [rbp+1Ch]

  v9 = HIDWORD(a3);
  v8 = 0;
  v5 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1LL, 1614807040LL, &v8) >= 0
    && (v8 & 0x20000000) != 0
    && ((v8 & 0x40000000) == 0 || a2 && (v8 & 0x400000) != 0) )
  {
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &BHID_AssociationArray,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v7) >= 0 )
    {
      LOBYTE(v5) = (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(
                     v7,
                     17760256LL,
                     L"IncludeSync") >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v5;
}
