/*
 * XREFs of ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180083408
 * Callers:
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180082F40 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800838E0 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18032AB58 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(int a1, void **a2)
{
  unsigned __int64 v4; // r8
  wchar_t *v5; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::wstring::assign(a2, &LocaleName);
  switch ( a1 )
  {
    case 3:
      v4 = 10LL;
      v5 = L"REG_BINARY";
      goto LABEL_11;
    case 4:
      v4 = 9LL;
      v5 = L"REG_DWORD";
      goto LABEL_11;
    case 5:
      v4 = 20LL;
      v5 = L"REG_DWORD_BIG_ENDIAN";
      goto LABEL_11;
    case 2:
      v4 = 13LL;
      v5 = L"REG_EXPAND_SZ";
      goto LABEL_11;
  }
  v4 = 6LL;
  switch ( a1 )
  {
    case 6:
      v4 = 8LL;
      v5 = L"REG_LINK";
      goto LABEL_11;
    case 7:
      v4 = 12LL;
      v5 = L"REG_MULTI_SZ";
      goto LABEL_11;
    case 0:
      v4 = 8LL;
      v5 = L"REG_NONE";
      goto LABEL_11;
    case 11:
      v4 = 9LL;
      v5 = L"REG_QWORD";
      goto LABEL_11;
    case 1:
      v5 = L"REG_SZ";
LABEL_11:
      std::wstring::assign(a2, v5, v4);
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F2,
    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52434LL,
    v7);
  return 2277844020LL;
}
