/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008A91C
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A4238 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18008968C (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18008ADE0 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180143450 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     ??0?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801455F0 (--0-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportItem@.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18016B20C (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=13
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  char v4; // al
  char v5; // cl
  char v6; // dl
  char v7; // al
  char v8; // cl
  char v9; // al
  char v10; // cl
  char v11; // al
  char v12; // cl
  char v13; // al
  char v14; // cl
  char v15; // al
  char v16; // cl
  char v17; // al
  char v18; // al
  char v19; // cl
  char v20; // al
  char v21; // cl
  char v22; // al
  char v23; // cl
  char v24; // al
  char v25; // al
  char v26; // cl
  char v27; // dl

  *(_QWORD *)this = &Microsoft::Diagnostics::IHashable::`vftable';
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonBuilder::JsonBuilder(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 16),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 16));
  Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 40),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 40));
  *((_QWORD *)this + 33) = *((_QWORD *)a2 + 33);
  *((_QWORD *)this + 34) = *((_QWORD *)a2 + 34);
  *((_DWORD *)this + 70) = *((_DWORD *)a2 + 70);
  *((_WORD *)this + 142) = *((_WORD *)a2 + 142);
  *((_WORD *)this + 143) = *((_WORD *)a2 + 143);
  *((_BYTE *)this + 288) = *((_BYTE *)a2 + 288);
  *(_WORD *)((char *)this + 289) = *(_WORD *)((char *)a2 + 289);
  *((_QWORD *)this + 37) = *((_QWORD *)a2 + 37);
  std::wstring::wstring((_QWORD *)this + 38, (__int64)a2 + 304);
  std::wstring::wstring((_QWORD *)this + 42, (__int64)a2 + 336);
  std::wstring::wstring((_QWORD *)this + 46, (__int64)a2 + 368);
  std::wstring::wstring((_QWORD *)this + 50, (__int64)a2 + 400);
  *((_DWORD *)this + 108) = *((_DWORD *)a2 + 108);
  `eh vector copy constructor iterator'(
    (char *)this + 440,
    (char *)a2 + 440,
    0x10uLL,
    5uLL,
    (void (*)(void *, void *))std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
    (char *)this + 520,
    (char *)a2 + 520);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 68,
    (_QWORD *)a2 + 68);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 70,
    (_QWORD *)a2 + 70);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 72,
    (_QWORD *)a2 + 72);
  std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>(
    (char *)this + 592,
    (char *)a2 + 592);
  *((_QWORD *)this + 77) = *((_QWORD *)a2 + 77);
  std::wstring::wstring((_QWORD *)this + 78, (__int64)a2 + 624);
  *((_WORD *)this + 328) = *((_WORD *)a2 + 328);
  *((_WORD *)this + 329) = *((_WORD *)a2 + 329);
  *((_WORD *)this + 330) = *((_WORD *)a2 + 330);
  *((_QWORD *)this + 83) = *((_QWORD *)a2 + 83);
  *((_QWORD *)this + 84) = *((_QWORD *)a2 + 84);
  *((_DWORD *)this + 170) = *((_DWORD *)a2 + 170);
  *((_DWORD *)this + 171) = *((_DWORD *)a2 + 171);
  *((_DWORD *)this + 172) = *((_DWORD *)a2 + 172);
  *((_DWORD *)this + 173) = *((_DWORD *)a2 + 173);
  v4 = *((_BYTE *)this + 696) ^ (*((_BYTE *)a2 + 696) ^ *((_BYTE *)this + 696)) & 1;
  *((_BYTE *)this + 696) = v4;
  v5 = v4 ^ (*((_BYTE *)a2 + 696) ^ v4) & 2;
  *((_BYTE *)this + 696) = v5;
  v6 = v5 ^ (*((_BYTE *)a2 + 696) ^ v5) & 4;
  *((_BYTE *)this + 696) = v6;
  v7 = v6 ^ (*((_BYTE *)a2 + 696) ^ v6) & 8;
  *((_BYTE *)this + 696) = v7;
  v8 = v7 ^ (*((_BYTE *)a2 + 696) ^ v7) & 0x10;
  *((_BYTE *)this + 696) = v8;
  v9 = v8 ^ (*((_BYTE *)a2 + 696) ^ v8) & 0x20;
  *((_BYTE *)this + 696) = v9;
  v10 = v9 ^ (*((_BYTE *)a2 + 696) ^ v9) & 0x40;
  *((_BYTE *)this + 696) = v10;
  *((_BYTE *)this + 696) = *((_BYTE *)a2 + 696) ^ (*((_BYTE *)a2 + 696) ^ v10) & 0x7F;
  v11 = *((_BYTE *)this + 697) ^ (*((_BYTE *)a2 + 697) ^ *((_BYTE *)this + 697)) & 1;
  *((_BYTE *)this + 697) = v11;
  v12 = v11 ^ (*((_BYTE *)a2 + 697) ^ v11) & 2;
  *((_BYTE *)this + 697) = v12;
  v13 = v12 ^ (*((_BYTE *)a2 + 697) ^ v12) & 4;
  *((_BYTE *)this + 697) = v13;
  v14 = v13 ^ (*((_BYTE *)a2 + 697) ^ v13) & 8;
  *((_BYTE *)this + 697) = v14;
  v15 = v14 ^ (*((_BYTE *)a2 + 697) ^ v14) & 0x10;
  *((_BYTE *)this + 697) = v15;
  v16 = v15 ^ (*((_BYTE *)a2 + 697) ^ v15) & 0x20;
  *((_BYTE *)this + 697) = v16;
  v17 = v16 ^ (*((_BYTE *)a2 + 697) ^ v16) & 0x40;
  *((_BYTE *)this + 697) = v17;
  *((_BYTE *)this + 697) = *((_BYTE *)a2 + 697) ^ (*((_BYTE *)a2 + 697) ^ v17) & 0x7F;
  v18 = *((_BYTE *)this + 698) ^ (*((_BYTE *)a2 + 698) ^ *((_BYTE *)this + 698)) & 1;
  *((_BYTE *)this + 698) = v18;
  v19 = v18 ^ (*((_BYTE *)a2 + 698) ^ v18) & 2;
  *((_BYTE *)this + 698) = v19;
  v20 = v19 ^ (*((_BYTE *)a2 + 698) ^ v19) & 4;
  *((_BYTE *)this + 698) = v20;
  v21 = v20 ^ (*((_BYTE *)a2 + 698) ^ v20) & 8;
  *((_BYTE *)this + 698) = v21;
  v22 = v21 ^ (*((_BYTE *)a2 + 698) ^ v21) & 0x10;
  *((_BYTE *)this + 698) = v22;
  v23 = v22 ^ (*((_BYTE *)a2 + 698) ^ v22) & 0x20;
  *((_BYTE *)this + 698) = v23;
  v24 = v23 ^ (*((_BYTE *)a2 + 698) ^ v23) & 0x40;
  *((_BYTE *)this + 698) = v24;
  *((_BYTE *)this + 698) = *((_BYTE *)a2 + 698) ^ (*((_BYTE *)a2 + 698) ^ v24) & 0x7F;
  v25 = *((_BYTE *)this + 699) ^ (*((_BYTE *)a2 + 699) ^ *((_BYTE *)this + 699)) & 1;
  *((_BYTE *)this + 699) = v25;
  v26 = v25 ^ (*((_BYTE *)a2 + 699) ^ v25) & 2;
  *((_BYTE *)this + 699) = v26;
  v27 = v26 ^ (*((_BYTE *)a2 + 699) ^ v26) & 4;
  *((_BYTE *)this + 699) = v27;
  *((_BYTE *)this + 699) = v27 ^ (*((_BYTE *)a2 + 699) ^ v27) & 8;
  return this;
}
