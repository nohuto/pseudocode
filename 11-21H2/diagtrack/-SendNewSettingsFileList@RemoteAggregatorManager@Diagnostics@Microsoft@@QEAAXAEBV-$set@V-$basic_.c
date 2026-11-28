/*
 * XREFs of ?SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800BC1A4
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800AF1C4 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800525A0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180081F48 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180081F48.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?UpdateSettingsFileList@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEAPEBGK@Z @ 0x1800BC3F0 (-UpdateSettingsFileList@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEAPEBGK@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBG$$QEAPEBG@Z @ 0x1801DC028 (--$_Emplace_reallocate@PEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBG$$QEAPEB.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::SendNewSettingsFileList(__int64 a1, __int64 **a2)
{
  __int128 v3; // rdi
  __int64 v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  char *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  struct _Mtx_internal_imp_t *v11; // rcx
  char *v12; // rcx
  __int64 v13; // rdi
  unsigned __int16 **v14; // rbx
  int v15[4]; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int16 **v16[2]; // [rsp+48h] [rbp-59h] BYREF
  __int64 v17; // [rsp+58h] [rbp-49h]
  int v18[4]; // [rsp+68h] [rbp-39h] BYREF
  _QWORD Src[3]; // [rsp+78h] [rbp-29h] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp-11h]
  int v21[4]; // [rsp+98h] [rbp-9h] BYREF
  int *v22; // [rsp+D0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  Src[2] = 0LL;
  v20 = 7LL;
  LOWORD(Src[0]) = 0;
  *(_OWORD *)v16 = 0LL;
  v3 = 0LL;
  v17 = 0LL;
  v4 = **a2;
  *(_QWORD *)v18 = v4;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = (_QWORD *)(v4 + 32);
    v6 = v5;
    if ( v5[3] >= 8uLL )
      v6 = (_QWORD *)*v5;
    *(_QWORD *)v15 = v6;
    if ( *((_QWORD *)&v3 + 1) == (_QWORD)v3 )
    {
      std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const *>(v16, *((_QWORD *)&v3 + 1), v15);
      *(_QWORD *)&v3 = v17;
      *((unsigned __int16 ***)&v3 + 1) = v16[1];
    }
    else
    {
      **((_QWORD **)&v3 + 1) = v6;
      *((_QWORD *)&v3 + 1) += 8LL;
      v16[1] = *((unsigned __int16 ***)&v3 + 1);
    }
    v7 = std::operator+<wchar_t>((char *)v21, v5, L";");
    std::wstring::append(Src, v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v18);
    v4 = *(_QWORD *)v18;
  }
  v8 = Src;
  if ( v20 >= 8 )
    v8 = (_QWORD *)Src[0];
  *(_QWORD *)v15 = v8;
  v9 = -1LL;
  do
    ++v9;
  while ( *((_WORD *)v8 + v9) );
  *(_QWORD *)&v15[2] = v9;
  *(_OWORD *)v18 = *(_OWORD *)&off_180334678;
  *(_OWORD *)v21 = *(_OWORD *)&off_180334668;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetString(
          HKEY_LOCAL_MACHINE,
          (__int128 *)v21,
          (__m128i *)v18,
          (__int64)v15,
          0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x247,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v10);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1464));
  v11 = (struct _Mtx_internal_imp_t *)(a1 + 1464);
  if ( *(_BYTE *)(a1 + 1544) )
  {
    _Mtx_unlock(v11);
    v14 = v16[0];
    if ( (int)Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::UpdateSettingsFileList(
                (Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper *)(a1 + 1256),
                (const unsigned __int16 **)v16[0],
                (__int64)(*((_QWORD *)&v3 + 1) - (unsigned __int64)v16[0]) >> 3) < 0 )
    {
      *(_QWORD *)v21 = off_180338F30;
      *(_QWORD *)&v21[2] = a1;
      v22 = v21;
      Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 1032), (__int64)v21);
      std::_Func_class<void,>::_Tidy(v21);
    }
    if ( v14 )
    {
      v13 = v3 - (_QWORD)v14;
      v12 = (char *)v14;
      goto LABEL_22;
    }
  }
  else
  {
    _Mtx_unlock(v11);
    v12 = (char *)v16[0];
    if ( v16[0] )
    {
      v13 = v3 - (unsigned __int64)v16[0];
LABEL_22:
      std::_Deallocate<16,0>(v12, 8 * (v13 >> 3));
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
