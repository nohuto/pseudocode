/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B924
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B670 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180069F78 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x180093F20 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012BD84 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     ??0?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012BF5C (--0-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportItem@.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18017D668 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  char v4; // cl
  char v5; // dl
  char v6; // al
  char v7; // cl
  char v8; // al
  char v9; // cl
  char v10; // cl
  char v11; // al
  char v12; // cl
  char v13; // al
  char v14; // cl
  char v15; // al
  char v16; // cl
  char v17; // al
  char v18; // cl
  char v19; // al
  char v20; // cl

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonBuilder::JsonBuilder(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 8),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 8));
  Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 32),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 32));
  *((_QWORD *)this + 32) = *((_QWORD *)a2 + 32);
  *((_DWORD *)this + 66) = *((_DWORD *)a2 + 66);
  *((_WORD *)this + 134) = *((_WORD *)a2 + 134);
  *((_WORD *)this + 135) = *((_WORD *)a2 + 135);
  *((_BYTE *)this + 272) = *((_BYTE *)a2 + 272);
  *(_WORD *)((char *)this + 273) = *(_WORD *)((char *)a2 + 273);
  *((_QWORD *)this + 35) = *((_QWORD *)a2 + 35);
  std::wstring::wstring((_QWORD *)this + 36, (__int64)a2 + 288);
  std::wstring::wstring((_QWORD *)this + 40, (__int64)a2 + 320);
  std::wstring::wstring((_QWORD *)this + 44, (__int64)a2 + 352);
  std::wstring::wstring((_QWORD *)this + 48, (__int64)a2 + 384);
  `eh vector copy constructor iterator'(
    (char *)this + 416,
    (char *)a2 + 416,
    0x10uLL,
    5uLL,
    (void (*)(void *, void *))std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
    (char *)this + 496,
    (char *)a2 + 496);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 65,
    (_QWORD *)a2 + 65);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 67,
    (_QWORD *)a2 + 67);
  std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>(
    (char *)this + 552,
    (char *)a2 + 552);
  *((_QWORD *)this + 72) = *((_QWORD *)a2 + 72);
  std::wstring::wstring((_QWORD *)this + 73, (__int64)a2 + 584);
  *((_QWORD *)this + 77) = *((_QWORD *)a2 + 77);
  *((_DWORD *)this + 156) = *((_DWORD *)a2 + 156);
  *((_DWORD *)this + 157) = *((_DWORD *)a2 + 157);
  *((_DWORD *)this + 158) = *((_DWORD *)a2 + 158);
  *((_DWORD *)this + 159) = *((_DWORD *)a2 + 159);
  *((_BYTE *)this + 640) ^= (*((_BYTE *)a2 + 640) ^ *((_BYTE *)this + 640)) & 1;
  v4 = *((_BYTE *)this + 640) ^ (*((_BYTE *)a2 + 640) ^ *((_BYTE *)this + 640)) & 2;
  *((_BYTE *)this + 640) = v4;
  v5 = v4 ^ (*((_BYTE *)a2 + 640) ^ v4) & 4;
  *((_BYTE *)this + 640) = v5;
  v6 = v5 ^ (*((_BYTE *)a2 + 640) ^ v5) & 8;
  *((_BYTE *)this + 640) = v6;
  v7 = v6 ^ (*((_BYTE *)a2 + 640) ^ v6) & 0x10;
  *((_BYTE *)this + 640) = v7;
  v8 = v7 ^ (*((_BYTE *)a2 + 640) ^ v7) & 0x20;
  *((_BYTE *)this + 640) = v8;
  v9 = v8 ^ (*((_BYTE *)a2 + 640) ^ v8) & 0x40;
  *((_BYTE *)this + 640) = v9;
  *((_BYTE *)this + 640) = *((_BYTE *)a2 + 640) ^ (*((_BYTE *)a2 + 640) ^ v9) & 0x7F;
  *((_BYTE *)this + 641) ^= (*((_BYTE *)a2 + 641) ^ *((_BYTE *)this + 641)) & 1;
  v10 = *((_BYTE *)this + 641) ^ (*((_BYTE *)a2 + 641) ^ *((_BYTE *)this + 641)) & 2;
  *((_BYTE *)this + 641) = v10;
  v11 = v10 ^ (*((_BYTE *)a2 + 641) ^ v10) & 4;
  *((_BYTE *)this + 641) = v11;
  v12 = v11 ^ (*((_BYTE *)a2 + 641) ^ v11) & 8;
  *((_BYTE *)this + 641) = v12;
  v13 = v12 ^ (*((_BYTE *)a2 + 641) ^ v12) & 0x10;
  *((_BYTE *)this + 641) = v13;
  v14 = v13 ^ (*((_BYTE *)a2 + 641) ^ v13) & 0x20;
  *((_BYTE *)this + 641) = v14;
  v15 = v14 ^ (*((_BYTE *)a2 + 641) ^ v14) & 0x40;
  *((_BYTE *)this + 641) = v15;
  *((_BYTE *)this + 641) = *((_BYTE *)a2 + 641) ^ (*((_BYTE *)a2 + 641) ^ v15) & 0x7F;
  *((_BYTE *)this + 642) ^= (*((_BYTE *)a2 + 642) ^ *((_BYTE *)this + 642)) & 1;
  v16 = *((_BYTE *)this + 642) ^ (*((_BYTE *)a2 + 642) ^ *((_BYTE *)this + 642)) & 2;
  *((_BYTE *)this + 642) = v16;
  v17 = v16 ^ (*((_BYTE *)a2 + 642) ^ v16) & 4;
  *((_BYTE *)this + 642) = v17;
  v18 = v17 ^ (*((_BYTE *)a2 + 642) ^ v17) & 8;
  *((_BYTE *)this + 642) = v18;
  v19 = v18 ^ (*((_BYTE *)a2 + 642) ^ v18) & 0x10;
  *((_BYTE *)this + 642) = v19;
  v20 = v19 ^ (*((_BYTE *)a2 + 642) ^ v19) & 0x20;
  *((_BYTE *)this + 642) = v20;
  *((_BYTE *)this + 642) = v20 ^ (*((_BYTE *)a2 + 642) ^ v20) & 0x40;
  return this;
}
