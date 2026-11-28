/*
 * XREFs of ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180031918
 * Callers:
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180030D20 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009F640 (-ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  char *v2; // rdi
  unsigned __int64 v3; // rbx
  const WCHAR *i; // rcx
  __int64 v5; // rax
  char *j; // rdx
  unsigned __int64 v7; // rdx
  char **v8; // rcx
  char *v9; // rsi
  __int64 v10; // rbx
  _BYTE v11[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( *((_BYTE *)this + 89) == 1 )
  {
    v2 = (char *)this + 16;
    if ( *((_QWORD *)this + 5) >= 8uLL )
      v2 = (char *)*((_QWORD *)this + 2);
    v3 = *((_QWORD *)this + 4);
    if ( v3 )
    {
      memset_0(v11, 0, sizeof(v11));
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
        v11[v5] = 1;
      }
      for ( j = &v2[2 * v3 - 2]; *(_WORD *)j >= 0x100u || !v11[*(unsigned __int16 *)j]; j -= 2 )
      {
        if ( j == v2 )
          return;
      }
LABEL_14:
      v7 = (j - v2) >> 1;
LABEL_15:
      if ( v7 != -1LL )
      {
        v8 = (char **)((char *)this + 96);
        if ( v3 < v7 )
          v7 = v3;
        if ( v7 > *((_QWORD *)this + 15) )
        {
          std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
            (__int64)v8,
            v7,
            -1LL,
            v2);
        }
        else
        {
          v9 = (char *)this + 96;
          if ( (unsigned __int64)v8[3] >= 8 )
            v9 = *v8;
          v10 = 2 * v7;
          v8[2] = (char *)v7;
          memmove_0(v9, v2, 2 * v7);
          *(_WORD *)&v9[v10] = 0;
        }
      }
    }
  }
}
