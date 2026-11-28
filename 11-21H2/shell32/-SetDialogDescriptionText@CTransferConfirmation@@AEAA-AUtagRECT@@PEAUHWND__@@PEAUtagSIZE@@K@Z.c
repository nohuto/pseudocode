/*
 * XREFs of ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z @ 0x18045F9D0
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804625AC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x180427448 (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 */

struct tagRECT *__fastcall CTransferConfirmation::SetDialogDescriptionText(
        CTransferConfirmation *this,
        struct tagRECT *__return_ptr retstr,
        HWND a3,
        struct tagSIZE *a4,
        int nIDDlgItem)
{
  HWND DlgItem; // rdi
  const unsigned __int16 *v10; // r8
  const WCHAR *v11; // rdx
  unsigned int v12; // eax
  int cy; // ecx
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+64h] [rbp+Ch]

  DlgItem = GetDlgItem(a3, nIDDlgItem);
  ShowWindow(DlgItem, 5);
  GetClientRect(DlgItem, retstr);
  v11 = (const WCHAR *)*((_QWORD *)this + 27);
  if ( v11 && *v11 )
  {
    v12 = retstr->right - retstr->left;
    v16 = 0;
    v15 = v12;
    ConfirmationDlgUtils::GetDrawTextExtent(DlgItem, v11, v10, (LONG *)&v15);
    cy = v16;
    a4->cy += v16 - retstr->bottom;
    SetWindowPos(DlgItem, 0LL, 0, 0, retstr->right - retstr->left, cy, 0x16u);
    SetWindowTextW(DlgItem, *((LPCWSTR *)this + 27));
  }
  MapWindowPoints(DlgItem, a3, (LPPOINT)retstr, 2u);
  return retstr;
}
