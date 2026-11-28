/*
 * XREFs of ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1801046B0
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x18002189C (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 *     ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A294 (-DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonCon.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ProviderGroupInfo::operator==(_QWORD *a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  char v5; // r11
  unsigned __int16 *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned __int16 *v10; // r8
  _QWORD *v11; // rcx
  unsigned __int16 *v12; // r8
  _QWORD *v13; // rcx

  v4 = *a1 - *(_QWORD *)a2;
  if ( *a1 == *(_QWORD *)a2 )
    v4 = a1[1] - *((_QWORD *)a2 + 1);
  v5 = 0;
  if ( !v4 )
  {
    v6 = a2 + 8;
    v7 = a1 + 2;
    v8 = *((_QWORD *)a2 + 4);
    if ( *((_QWORD *)a2 + 5) >= 8uLL )
      v6 = *(unsigned __int16 **)v6;
    v9 = v7[2];
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v7, v9, v6, v8) )
    {
      v10 = a2 + 24;
      v11 = a1 + 6;
      if ( *((_QWORD *)a2 + 9) >= 8uLL )
        v10 = *(unsigned __int16 **)v10;
      if ( a1[9] >= 8uLL )
        v11 = (_QWORD *)*v11;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v11, a1[8], v10, *((_QWORD *)a2 + 8)) )
      {
        v12 = a2 + 40;
        v13 = a1 + 10;
        if ( *((_QWORD *)a2 + 13) >= 8uLL )
          v12 = *(unsigned __int16 **)v12;
        if ( a1[13] >= 8uLL )
          v13 = (_QWORD *)*v13;
        if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v13, a1[12], v12, *((_QWORD *)a2 + 12)) )
          return 1;
      }
    }
  }
  return v5;
}
