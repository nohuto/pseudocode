/*
 * XREFs of ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBD@Z
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsAltTabFilter_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_multiTaskingAltTabFilter_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_titleBarWindowShakeEnabled_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_aeroSnapEnabled_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata__
 * Callees:
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     ??2@YAPEAX_K@Z
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall bond::reflection::MetadataInit<bool>(_QWORD *a1, unsigned __int8 *a2, _BYTE *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // r8
  size_t v9; // rbx
  void *v10; // rsi

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  *((_OWORD *)a1 + 2) = 0LL;
  a1[6] = 0LL;
  a1[7] = 15LL;
  *((_BYTE *)a1 + 32) = 0;
  v6 = a1 + 8;
  a1[8] = 0LL;
  a1[9] = 0LL;
  v7 = operator new(96LL);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *v6 = v7;
  *((_DWORD *)a1 + 20) = 0;
  a1[11] = 0LL;
  a1[12] = 0LL;
  a1[13] = 0LL;
  *((_OWORD *)a1 + 7) = 0LL;
  a1[16] = 0LL;
  a1[17] = 15LL;
  *((_BYTE *)a1 + 112) = 0;
  *((_OWORD *)a1 + 9) = 0LL;
  a1[20] = 0LL;
  a1[21] = 7LL;
  *((_WORD *)a1 + 72) = 0;
  *((_BYTE *)a1 + 176) = 0;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a3[v9] );
  if ( v9 > a1[3] )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>((__int64)a1, v9, v8, a3);
  }
  else
  {
    v10 = a1;
    if ( a1[3] > 0xFuLL )
    {
      v10 = (void *)*a1;
    }
    a1[2] = v9;
    memmove_0(v10, a3, v9);
    *((_BYTE *)v10 + v9) = 0;
  }
  a1[11] = *a2;
  return a1;
}
