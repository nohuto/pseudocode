/*
 * XREFs of ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x18041425C
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180415570 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     atexit @ 0x180109EDC (atexit.c)
 *     _Init_thread_footer @ 0x18010A0E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010A150 (_Init_thread_header.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CRegTreeOptions::ShouldIncludeViewOption(CRegTreeOptions *this, const unsigned __int16 *a2)
{
  char v3; // di
  wchar_t **v4; // rbx
  wchar_t *v5; // rcx
  char v6; // al

  if ( dword_18075C84C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18075C84C);
    if ( dword_18075C84C == -1 )
    {
      atexit(CRegTreeOptions::ShouldIncludeViewOption_::_2_::_dynamic_atexit_destructor_for__velocityViewOptions__);
      Init_thread_footer(&dword_18075C84C);
    }
  }
  v3 = 1;
  v4 = &off_1807541F0;
  while ( !wcsstr(a2, *v4) )
  {
    v4 += 17;
    if ( v4 == (wchar_t **)&CMetadataElement::c_rgclsidSuppressedMultiSelection )
      return v3;
  }
  v5 = v4[15];
  if ( !v5 )
    __fastfail(7u);
  v6 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)v5 + 32LL))(v5);
  v3 = *((_BYTE *)v4 + 128);
  if ( !v6 )
    return v3 == 0;
  return v3;
}
