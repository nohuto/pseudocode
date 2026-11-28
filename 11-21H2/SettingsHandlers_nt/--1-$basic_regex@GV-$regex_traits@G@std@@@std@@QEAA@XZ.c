/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800CD368
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CCAA0 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$3 @ 0x18023FE93 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$3.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  _QWORD *v4; // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  __int64 v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rax

  v2 = *a1;
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 44), 0xFFFFFFFF) == 1 )
  {
    v3 = *a1;
    while ( v3 )
    {
      v4 = (_QWORD *)(v3 + 16);
      v5 = (void (__fastcall ***)(_QWORD, __int64))v3;
      v3 = *(_QWORD *)(v3 + 16);
      *v4 = 0LL;
      (**v5)(v5, 1LL);
    }
  }
  *a1 = 0LL;
  v6 = a1[4];
  if ( v6 )
  {
    v7 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v7 )
      (**v7)(v7, 1LL);
  }
}
