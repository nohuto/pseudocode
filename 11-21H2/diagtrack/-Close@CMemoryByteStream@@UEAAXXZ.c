/*
 * XREFs of ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800132B0
 * Callers:
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180012D80 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013418 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180178B64 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180285C10 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

void __fastcall CMemoryByteStream::Close(CMemoryByteStream *this)
{
  void *v2; // rcx

  if ( !*((_DWORD *)this + 7) )
  {
    v2 = (void *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      operator delete[](v2);
      *((_QWORD *)this + 1) = 0LL;
      *((_DWORD *)this + 4) = 0;
      *((_DWORD *)this + 5) = 0;
      *((_DWORD *)this + 6) = 0;
    }
  }
}
