/*
 * XREFs of ??1?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199B8C
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180199968 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VEx.c)
 *     ?LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18028CB74 (-LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     _Microsoft::Diagnostics::ExporterManager::LoadExporter_::_1_::dtor$1 @ 0x180363E54 (_Microsoft--Diagnostics--ExporterManager--LoadExporter_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1Exporter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AED7C (--1Exporter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::Exporter>::~unique_ptr<Microsoft::Diagnostics::Exporter>(
        Microsoft::Diagnostics::Exporter **a1)
{
  Microsoft::Diagnostics::Exporter *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::Exporter::~Exporter(*a1);
    operator delete(v1);
  }
}
