/*
 * XREFs of ShowRemovePropertiesDialogEx @ 0x18042878C
 * Callers:
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180425C40 (-Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSummaryPage@@QEAA@XZ @ 0x180425024 (--0CSummaryPage@@QEAA@XZ.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1804261C0 (-Release@CSummaryPage@@UEAAKXZ.c)
 *     ?ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyStore@@W4SRPD_FLAGS@@@Z @ 0x1804261F0 (-ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyS.c)
 */

__int64 __fastcall ShowRemovePropertiesDialogEx(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  CSummaryPage *v6; // rax
  CSummaryPage *v7; // rax
  CSummaryPage *v8; // rdi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  v5 = -2147024882;
  v6 = (CSummaryPage *)operator new(0x70uLL);
  if ( v6 )
  {
    v7 = CSummaryPage::CSummaryPage(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806E12E0, &GUID_000214e8_0000_0000_c000_000000000046, &ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3, 0LL);
        if ( v5 >= 0 )
          v5 = CSummaryPage::ShowAsRemovePropertiesDialog((LPARAM)v8);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CSummaryPage::Release(v8);
    }
  }
  return (unsigned int)v5;
}
