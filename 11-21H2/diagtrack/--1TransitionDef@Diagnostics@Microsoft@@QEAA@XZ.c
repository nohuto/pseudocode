/*
 * XREFs of ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129C5C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801409A0 (-_Destroy@-$_Ref_count_obj2@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@YAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@QEAU10@AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@@Z @ 0x18023EDE0 (--$_Destroy_range@V-$allocator@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDire.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::~TransitionDef(Microsoft::Diagnostics::TransitionDef *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = *((_QWORD *)this + 13);
  if ( v2 )
    goto LABEL_9;
  while ( 1 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 9);
    if ( !v3 )
      break;
    v4 = 24 * ((*((_QWORD *)this + 11) - (_QWORD)v3) / 24LL);
    if ( v4 < 0x1000 )
      goto LABEL_4;
    v5 = *(v3 - 1);
    v4 += 39LL;
    if ( (unsigned __int64)v3 - v5 - 8 <= 0x1F )
    {
      v3 = (_QWORD *)*(v3 - 1);
LABEL_4:
      operator delete(v3, v4);
      *((_QWORD *)this + 9) = 0LL;
      *((_QWORD *)this + 10) = 0LL;
      *((_QWORD *)this + 11) = 0LL;
      break;
    }
    _o__invalid_parameter_noinfo_noreturn(v5, v4);
    __debugbreak();
LABEL_9:
    std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
      v2,
      *((_QWORD *)this + 14));
    std::_Deallocate<16,0>(
      *((char **)this + 13),
      (*((_QWORD *)this + 15) - *((_QWORD *)this + 13)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TransitionDef *)((char *)this + 16));
}
