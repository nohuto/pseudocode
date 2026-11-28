/*
 * XREFs of ?OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z @ 0x1802477A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CD804 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::OnRequestReposition(CFilterControl *this, const struct tagRECT *a2)
{
  __int64 result; // rax
  int v5; // esi
  LANGID ThreadUILanguage; // ax
  int v7; // edx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct tagRECT *))(**((_QWORD **)this + 6) + 64LL))(
             *((_QWORD *)this + 6),
             *((unsigned int *)this + 9),
             a2);
  if ( (int)result < 0 )
  {
    v5 = *((_DWORD *)this + 42);
    rc = *a2;
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
      v7 = *((_DWORD *)this + 41) + a2->left - a2->right;
    else
      v7 = *((_DWORD *)this + 41);
    OffsetRect(&rc, v7, v5);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 7) + 192LL))(
             *((_QWORD *)this + 7),
             (unsigned int)rc.left,
             (unsigned int)rc.top);
  }
  return result;
}
