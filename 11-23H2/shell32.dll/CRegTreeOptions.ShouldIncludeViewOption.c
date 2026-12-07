/*
 * XREFs of ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

char __fastcall CRegTreeOptions::ShouldIncludeViewOption(CRegTreeOptions *this, const unsigned __int16 *a2)
{
  char v3; // di
  wchar_t **v4; // rbx
  wchar_t *v5; // rcx
  char v6; // al

  if ( dword_18082C5DC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18082C5DC);
    if ( dword_18082C5DC == -1 )
    {
      atexit(CRegTreeOptions::ShouldIncludeViewOption_::_2_::_dynamic_atexit_destructor_for__velocityViewOptions__);
      Init_thread_footer(&dword_18082C5DC);
    }
  }
  v3 = 1;
  v4 = &off_180823220;
  while ( !wcsstr(a2, *v4) )
  {
    v4 += 17;
    if ( v4 == (wchar_t **)&CMetadataElement::c_rgclsidSuppressedMultiSelection )
    {
      return v3;
    }
  }
  v5 = v4[15];
  if ( !v5 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
  }
  v6 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)v5 + 32LL))(v5);
  v3 = *((_BYTE *)v4 + 128);
  if ( !v6 )
  {
    return v3 == 0;
  }
  return v3;
}
