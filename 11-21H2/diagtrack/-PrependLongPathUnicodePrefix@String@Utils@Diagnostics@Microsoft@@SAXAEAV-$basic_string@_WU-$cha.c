/*
 * XREFs of ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180021290
 * Callers:
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800200B8 (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180020D6C (-CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$ch.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800216E0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180022E9C (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180235F0C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1802478A0 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802CFA50 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F23A0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802FB6A0 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180021380 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180021414 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800811E8 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(_QWORD *Src)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  unsigned __int64 result; // rax
  const char *v5; // r9
  unsigned __int64 v6; // rcx
  char *v7; // r8
  const wchar_t *v8; // rdx
  signed __int64 v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    ((void (*)(void))std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset)();
    v2 = 4LL;
    if ( Src[2] < 4uLL )
      v2 = Src[2];
    v3 = Src;
    if ( Src[3] >= 8uLL )
      v3 = (_QWORD *)*Src;
    result = std::_Traits_compare<std::char_traits<wchar_t>>(
               v3,
               v2,
               Microsoft::Diagnostics::Utils::String::k_copyFileUnicodePrefix,
               unk_180332168);
    if ( (_DWORD)result )
    {
      std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(Src, 0LL);
      v6 = 2LL;
      if ( Src[2] < 2uLL )
        v6 = Src[2];
      v7 = (char *)Src;
      if ( Src[3] >= 8uLL )
        v7 = (char *)*Src;
      if ( v6 <= 2 )
      {
        result = v6;
        if ( !v6 )
        {
LABEL_19:
          if ( v6 == 2 )
            return result;
          goto LABEL_20;
        }
      }
      else
      {
        result = 2LL;
      }
      v8 = L"\\\\";
      v9 = v7 - (char *)L"\\\\";
      while ( 1 )
      {
        v5 = (const char *)*v8;
        if ( *(const wchar_t *)((char *)v8 + v9) < (unsigned __int16)v5
          || *(const wchar_t *)((char *)v8 + v9) > (unsigned __int16)v5 )
        {
          break;
        }
        if ( result == 1 )
          goto LABEL_19;
        --result;
        ++v8;
      }
LABEL_20:
      result = std::wstring::insert(Src);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x57D,
             (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
             v5);
  }
  return result;
}
