/*
 * XREFs of ??1_Trace@@QEAA@XZ @ 0x180226330
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180229510 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18022B0B8 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x18022B2F4 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18022BCE4 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$0 @ 0x18027824E (_StartList--SaveSessionKey_--_1_--dtor$0.c)
 *     _StartList::SaveSettings_::_1_::dtor$0 @ 0x18027835C (_StartList--SaveSettings_--_1_--dtor$0.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$0 @ 0x1802783A4 (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_S @ 0x180215020 (WPP_SF_S.c)
 *     WPP_SF_SL @ 0x180228078 (WPP_SF_SL.c)
 */

void __fastcall _Trace::~_Trace(_Trace *this, __int64 a2, int a3)
{
  _DWORD *v4; // rax
  _UNKNOWN **v5; // rcx

  v4 = *(_DWORD **)this;
  if ( !*(_QWORD *)this || (int)*v4 >= 0 )
    goto LABEL_6;
  v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), *v4, a3, *((_QWORD *)this + 1), *v4);
LABEL_6:
    v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x40) != 0 )
    WPP_SF_S(
      (TRACEHANDLE)v5[2],
      0xCu,
      &WPP_02168e35910336fb39d6ae49ff648447_Traceguids,
      *((const HSTRING__ **)this + 1));
}
