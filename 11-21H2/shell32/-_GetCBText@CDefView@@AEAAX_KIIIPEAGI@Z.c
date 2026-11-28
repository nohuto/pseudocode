/*
 * XREFs of ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x18023B020
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18023C590 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_GetCBText(
        CDefView *this,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        PWSTR pwszDst,
        unsigned int cwchBuf)
{
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  CHAR pszSrc[272]; // [rsp+30h] [rbp-138h] BYREF

  *pwszDst = 0;
  v9 = *((_QWORD *)this + 106);
  if ( !v9
    || (*(int (__fastcall **)(__int64, __int64, unsigned __int64, PWSTR))(*(_QWORD *)v9 + 24LL))(
         v9,
         65LL,
         ((unsigned __int64)(unsigned __int16)cwchBuf << 16) | (unsigned __int16)(a2 - 29184),
         pwszDst) < 0 )
  {
    v10 = *((_QWORD *)this + 106);
    v11 = (unsigned __int16)(a2 - 29184);
    if ( v10
      && (*(int (__fastcall **)(__int64, __int64, __int64, CHAR *))(*(_QWORD *)v10 + 24LL))(
           v10,
           69LL,
           (unsigned int)v11 | 0x1040000LL,
           pszSrc) >= 0 )
    {
      SHAnsiToUnicode(pszSrc, pwszDst, cwchBuf);
    }
    else
    {
      v12 = *((_QWORD *)this + 106);
      if ( v12 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int64, PWSTR))(*(_QWORD *)v12 + 24LL))(
          v12,
          3LL,
          v11 | ((unsigned __int64)(unsigned __int16)cwchBuf << 16),
          pwszDst);
    }
  }
}
