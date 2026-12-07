/*
 * XREFs of ??1_Trace@@QEAA@XZ
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z
 *     ?SaveSessionKey@StartList@@AEAAXXZ
 *     ?SaveSettings@StartList@@AEAAJXZ
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$0
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry
 *     _StartList::CreateATProcess_::_1_::dtor$0
 *     _StartList::SaveSessionKey_::_1_::dtor$0
 *     _StartList::SaveSettings_::_1_::dtor$0
 * Callees:
 *     WPP_SF_S
 *     WPP_SF_SL
 */

void __fastcall _Trace::~_Trace(const HSTRING__ **this, __int64 a2, __int64 a3)
{
  const HSTRING__ *v4; // rax
  __int64 v5; // rdx
  _UNKNOWN **v6; // rcx
  int v7; // [rsp+20h] [rbp-18h]

  v4 = *this;
  if ( !*this )
  {
    goto LABEL_6;
  }
  v5 = *(_DWORD *)v4;
  if ( (int)v5 >= 0 )
  {
    goto LABEL_6;
  }
  v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    return;
  }
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v7 = *(_DWORD *)v4;
    WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), v5, a3, this[1], v7);
LABEL_6:
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x40) != 0 )
  {
    WPP_SF_S((TRACEHANDLE)v6[2], 0xCu, &WPP_4fe2a7da30c630366b37eac893510770_Traceguids, this[1]);
  }
}
