/*
 * XREFs of ??1?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180190738
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$9 @ 0x180190669 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$9.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180194B2C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::~list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>(
        void **a1)
{
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear();
  operator delete(*a1);
}
