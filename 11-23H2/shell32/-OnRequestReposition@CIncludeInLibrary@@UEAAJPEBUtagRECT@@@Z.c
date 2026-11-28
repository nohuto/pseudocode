/*
 * XREFs of ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z @ 0x180621180
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800D40D4 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIncludeInLibrary::OnRequestReposition(CIncludeInLibrary *this, const struct tagRECT *a2)
{
  int v2; // esi
  LANGID ThreadUILanguage; // ax
  int v6; // edx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 13);
  rc = *a2;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) || GetSystemMetrics(40) )
    v6 = a2->left + *((_DWORD *)this + 12) - a2->right;
  else
    v6 = *((_DWORD *)this + 10);
  OffsetRect(&rc, v6, v2);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 8) + 192LL))(
           *((_QWORD *)this + 8),
           (unsigned int)rc.left,
           (unsigned int)rc.top);
}
