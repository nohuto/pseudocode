/*
 * XREFs of ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1805A0810
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x180430258 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180459B24 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180459CEC (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x180298704 (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_CreateAttributeProgressDlg(CFilePropSheetPage *this)
{
  __int64 result; // rax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (__int64)CProgressDialog_Create(0x711Eu);
  *((_QWORD *)this + 6) = result;
  if ( result )
  {
    LoadStringW(g_hinst, 0x7120u, Buffer, 260);
    (*(void (__fastcall **)(_QWORD, __int64, WCHAR *))(**((_QWORD **)this + 6) + 80LL))(
      *((_QWORD *)this + 6),
      1LL,
      Buffer);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
      *((_QWORD *)this + 6),
      *((_QWORD *)this + 171),
      0LL,
      2LL,
      0LL);
    return 1LL;
  }
  return result;
}
