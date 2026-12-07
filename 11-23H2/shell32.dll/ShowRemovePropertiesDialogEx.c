/*
 * XREFs of ShowRemovePropertiesDialogEx
 * Callers:
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??0CSummaryPage@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CSummaryPage@@UEAAKXZ
 *     ?ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyStore@@W4SRPD_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
      v5 = QISearch(v7, &stru_1806E13A0, &GUID_000214e8_0000_0000_c000_000000000046, &ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3, 0LL);
        if ( v5 >= 0 )
        {
          v5 = CSummaryPage::ShowAsRemovePropertiesDialog((LPARAM)v8);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CSummaryPage::Release(v8);
    }
  }
  return (unsigned int)v5;
}
