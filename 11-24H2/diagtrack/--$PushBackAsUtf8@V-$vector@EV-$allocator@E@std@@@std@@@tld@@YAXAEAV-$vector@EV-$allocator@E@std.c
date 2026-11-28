/*
 * XREFs of ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x18025DEDC
 * Callers:
 *     ??$Begin@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z @ 0x18025DE40 (--$Begin@_W@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025E81C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ??$AddStruct@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x1802CC044 (--$AddStruct@_W@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D217C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180125C08 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 */

void __fastcall tld::PushBackAsUtf8<std::vector<unsigned char>>(__int64 a1, __int64 a2)
{
  __int64 i; // rsi
  unsigned int v5; // edi
  _BYTE *v6; // rdx
  char v7; // al
  int v8; // r8d
  _BYTE *v9; // rdx
  char v10; // al
  char *v11; // rdx
  char *v12; // rdx
  char *v13; // rdx
  char v14; // di
  char v15; // [rsp+40h] [rbp+20h] BYREF

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v5 = *(unsigned __int16 *)(a2 + 2 * i);
    if ( v5 < 0x80 )
      break;
    if ( v5 >= 0x800 )
    {
      if ( v5 - 55296 > 0x3FF
        || (v8 = *(unsigned __int16 *)(a2 + 2LL * (unsigned int)(i + 1)), (unsigned __int16)(v8 + 9216) > 0x3FFu) )
      {
        v10 = (v5 >> 12) | 0xE0;
      }
      else
      {
        LODWORD(i) = i + 1;
        v9 = *(_BYTE **)(a1 + 8);
        v5 = (((v5 - 55296) << 10) | (v8 - 56320)) + 0x10000;
        v15 = (v5 >> 18) | 0xF0;
        if ( v9 == *(_BYTE **)(a1 + 16) )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)a1, v9, &v15);
        }
        else
        {
          *v9 = (v5 >> 18) | 0xF0;
          ++*(_QWORD *)(a1 + 8);
        }
        v10 = (v5 >> 12) & 0x3F | 0x80;
      }
      v11 = *(char **)(a1 + 8);
      v15 = v10;
      if ( v11 == *(char **)(a1 + 16) )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)a1, v11, &v15);
      }
      else
      {
        *v11 = v10;
        ++*(_QWORD *)(a1 + 8);
      }
      v7 = (v5 >> 6) & 0x3F | 0x80;
    }
    else
    {
      v7 = (v5 >> 6) | 0xC0;
    }
    v12 = *(char **)(a1 + 8);
    v15 = v7;
    if ( v12 == *(char **)(a1 + 16) )
    {
      std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)a1, v12, &v15);
    }
    else
    {
      *v12 = v7;
      ++*(_QWORD *)(a1 + 8);
    }
    v13 = *(char **)(a1 + 8);
    v14 = v5 & 0x3F | 0x80;
    v15 = v14;
    if ( v13 == *(char **)(a1 + 16) )
    {
      std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)a1, v13, &v15);
    }
    else
    {
      *v13 = v14;
      ++*(_QWORD *)(a1 + 8);
    }
LABEL_27:
    ;
  }
  v6 = *(_BYTE **)(a1 + 8);
  v15 = *(_WORD *)(a2 + 2 * i);
  if ( v6 == *(_BYTE **)(a1 + 16) )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)a1, v6, &v15);
  }
  else
  {
    *v6 = v5;
    ++*(_QWORD *)(a1 + 8);
  }
  if ( v5 )
    goto LABEL_27;
}
