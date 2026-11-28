/*
 * XREFs of ??$_Copy_unchecked@PEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEAV123@@std@@YAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEAV123@00@Z @ 0x1800755C4
 * Callers:
 *     ?_Copy_assign@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18007CB08 (-_Copy_assign@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsof.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Copy_unchecked<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *i; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx

  for ( i = a1; i != a2; ++i )
  {
    v6 = *a3;
    v7 = *i;
    if ( *a3 != *i )
    {
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*i);
        v6 = *a3;
      }
      *a3 = v7;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    ++a3;
  }
  return a3;
}
