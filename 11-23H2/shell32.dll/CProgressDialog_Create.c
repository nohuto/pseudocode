/*
 * XREFs of ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z
 * Callers:
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

struct IProgressDialog *__fastcall CProgressDialog_Create(UINT uID)
{
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_ProgressDialog, 0LL, 1u, &GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4, &ppv) >= 0
    && LoadStringW(g_hinst, uID, Buffer, 260) )
  {
    (*(void (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 40LL))(ppv, Buffer);
  }
  return (struct IProgressDialog *)ppv;
}
