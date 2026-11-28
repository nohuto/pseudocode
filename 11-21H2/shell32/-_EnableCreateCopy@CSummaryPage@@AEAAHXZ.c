/*
 * XREFs of ?_EnableCreateCopy@CSummaryPage@@AEAAHXZ @ 0x1803A561C
 * Callers:
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1803A5AB0 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18002F6D8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSummaryPage::_EnableCreateCopy(struct IShellItemArray **this)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  void *v4; // [rsp+38h] [rbp-20h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v1 = 1;
  if ( (int)IShellItemArray_GetItemAt(this[8], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v3) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
             v3,
             0LL,
             &BHID_Transfer,
             &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
             &v5) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      else
        v1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
