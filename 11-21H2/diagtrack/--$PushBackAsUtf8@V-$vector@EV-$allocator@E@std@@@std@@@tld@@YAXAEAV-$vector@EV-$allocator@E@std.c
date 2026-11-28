/*
 * XREFs of ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x18020AD8C
 * Callers:
 *     ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z @ 0x18020B57C (--0-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18020B910 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ?push_back@?$vector@EV?$allocator@E@std@@@std@@QEAAX$$QEAE@Z @ 0x18020C6B4 (-push_back@-$vector@EV-$allocator@E@std@@@std@@QEAAX$$QEAE@Z.c)
 */

__int64 __fastcall tld::PushBackAsUtf8<std::vector<unsigned char>>(__int64 a1, __int64 a2)
{
  __int64 i; // rsi
  unsigned int v5; // ebx
  __int64 result; // rax
  char v7; // al
  int v8; // r8d
  char v9; // al
  char v10; // [rsp+48h] [rbp+28h] BYREF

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
        v9 = (v5 >> 12) | 0xE0;
      }
      else
      {
        LODWORD(i) = i + 1;
        v5 = (((v5 - 55296) << 10) | (v8 - 56320)) + 0x10000;
        v10 = (v5 >> 18) | 0xF0;
        std::vector<unsigned char>::push_back(a1, &v10);
        v9 = (v5 >> 12) & 0x3F | 0x80;
      }
      v10 = v9;
      std::vector<unsigned char>::push_back(a1, &v10);
      v7 = (v5 >> 6) & 0x3F | 0x80;
    }
    else
    {
      v7 = (v5 >> 6) | 0xC0;
    }
    v10 = v7;
    std::vector<unsigned char>::push_back(a1, &v10);
    v10 = v5 & 0x3F | 0x80;
    std::vector<unsigned char>::push_back(a1, &v10);
LABEL_13:
    ;
  }
  v10 = *(_WORD *)(a2 + 2 * i);
  result = std::vector<unsigned char>::push_back(a1, &v10);
  if ( v5 )
    goto LABEL_13;
  return result;
}
