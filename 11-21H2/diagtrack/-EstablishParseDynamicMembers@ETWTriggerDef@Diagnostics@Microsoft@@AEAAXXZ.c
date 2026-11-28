/*
 * XREFs of ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B3E60
 * Callers:
 *     ?ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180057A50 (-ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B3580 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800B4030 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  char *v2; // rbx
  __int64 v3; // rdi
  const WCHAR *i; // rcx
  __int64 v5; // rax
  char *j; // r8
  __int64 v7; // r8
  _BYTE v8[256]; // [rsp+20h] [rbp-118h] BYREF

  if ( *((_BYTE *)this + 89) == 1 )
  {
    v2 = (char *)this + 16;
    v3 = *((_QWORD *)this + 4);
    if ( *((_QWORD *)this + 5) >= 8uLL )
      v2 = *(char **)v2;
    if ( v3 )
    {
      memset_0(v8, 0, sizeof(v8));
      for ( i = L"."; i != L""; ++i )
      {
        if ( *i >= 0x100u )
        {
          for ( j = &v2[2 * v3 - 2]; PathName[0] != *(_WORD *)j; j -= 2 )
          {
            if ( j == v2 )
            {
              v7 = -1LL;
              goto LABEL_15;
            }
          }
          goto LABEL_14;
        }
        v5 = *(unsigned __int8 *)i;
        v8[v5] = 1;
      }
      for ( j = &v2[2 * v3 - 2]; *(_WORD *)j >= 0x100u || !v8[*(unsigned __int16 *)j]; j -= 2 )
      {
        if ( j == v2 )
          return;
      }
LABEL_14:
      v7 = (j - v2) >> 1;
LABEL_15:
      if ( v7 != -1 )
        std::wstring::assign((char *)this + 96, v2);
    }
  }
}
