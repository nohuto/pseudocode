/*
 * XREFs of ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180123CA0
 * Callers:
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180123820 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180123990 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180123BF0 (-ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801E58E4 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180252F84 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D3E00 (-ParseFromBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@V.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802DFDC0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802E9880 (-ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJson.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        _OWORD *a5)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  bool i; // zf
  unsigned int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r10
  _WORD *v13; // r11
  __int64 v14; // rbp
  __int64 v15; // rdx
  char result; // al
  int v17[4]; // [rsp+20h] [rbp-28h]
  int v18[4]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v17 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  if ( *((_DWORD *)a1 + 2) )
  {
    v6 = *a1;
    if ( *(_BYTE *)(v6 + 4 * v5 + 7) >= 0xFEu )
    {
      v7 = *(_DWORD *)(v6 + 4 * v5 + 8);
      v8 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v6 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
      for ( i = (_DWORD)v8 == v7; !i; i = v10 == v7 )
      {
        v10 = *(_DWORD *)(v6 + 4 * v8);
        v8 = v10;
        if ( *(_BYTE *)(v6 + 4LL * v10 + 7) != 0xFD )
        {
          v11 = *(_DWORD *)(v6 + 4LL * v10 + 4) & 0xFFFFFF;
          if ( v11 == *(_QWORD *)&v17[2] )
          {
            v12 = *(_QWORD *)&v17[2];
            v13 = *(_WORD **)v17;
            if ( !*(_QWORD *)&v17[2] )
            {
LABEL_16:
              if ( !v10 )
                break;
              v15 = v6 + 4LL * v10;
              if ( *(_BYTE *)(v15 + 7) != 0xFB )
              {
                *a5 = 0LL;
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x3A4,
                  (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52502LL,
                  v17[0]);
              }
              if ( *(_DWORD *)(v15 + 8) == 16 )
                *(_OWORD *)v18 = *(_OWORD *)(v15 + 4 * ((unsigned __int64)(2 * v11 + 15) >> 2));
              else
                *(_OWORD *)v18 = 0LL;
              result = 1;
              *a5 = *(_OWORD *)v18;
              return result;
            }
            v14 = v6 + 12 + 4LL * v10 - *(_QWORD *)v17;
            while ( *(_WORD *)((char *)v13 + v14) >= *v13 && *(_WORD *)((char *)v13 + v14) <= *v13 )
            {
              if ( v12 == 1 )
                goto LABEL_16;
              --v12;
              ++v13;
            }
          }
        }
      }
    }
  }
  if ( !a4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v17[0]);
  return 0;
}
