/*
 * XREFs of ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z @ 0x180215690
 * Callers:
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180215B60 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ??$make_unique@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@PEB_WE_K$0A@@std@@YA?AV?$unique_ptr@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAPEB_W$$QEAE$$QEA_K@Z @ 0x18029F10C (--$make_unique@V-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@PEB_WE_K$0A@@std@@YA-AV-$uniq.c)
 * Callees:
 *     ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x180214E14 (--$PushBackAsUtf8@V-$vector@EV-$allocator@E@std@@@std@@@tld@@YAXAEAV-$vector@EV-$allocator@E@std.c)
 *     ?AddTags@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXI@Z @ 0x180215924 (-AddTags@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@AEAAXI@Z.c)
 *     ?push_back@?$vector@EV?$allocator@E@std@@@std@@QEAAX$$QEAE@Z @ 0x1802168AC (-push_back@-$vector@EV-$allocator@E@std@@@std@@QEAAX$$QEAE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall tld::Event<std::vector<unsigned char>>::Event<std::vector<unsigned char>>(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  char v11; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1 + 32;
  *(_QWORD *)a1 = a1 + 32;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = a1 + 56;
  *(_QWORD *)(a1 + 24) = a1 + 112;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 184549376;
  *(_BYTE *)(a1 + 84) = a3;
  *(_BYTE *)(a1 + 85) = 0;
  *(_WORD *)(a1 + 86) = 0;
  *(_QWORD *)(a1 + 88) = a4;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  v9 = a1 + 32;
  v10 = 0;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32);
  v11 = 0;
  std::vector<unsigned char>::push_back(a1 + 32, &v11);
  v11 = 0;
  std::vector<unsigned char>::push_back(v7, &v11);
  tld::EventMetadataBuilder<std::vector<unsigned char>>::AddTags(&v9, a5);
  tld::PushBackAsUtf8<std::vector<unsigned char>>(v7, a2);
  return a1;
}
