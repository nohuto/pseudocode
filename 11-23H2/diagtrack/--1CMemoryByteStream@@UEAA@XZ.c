/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x18015B84C
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005664C (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801670CC (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x1802BEC10 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade_::_1_::dtor$0 @ 0x1803487B3 (_Microsoft--Diagnostics--XmlWriterFacade--XmlWriterFacade_--_1_--dtor$0.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this)
{
  void **v1; // rdi
  void *v3; // rcx

  v1 = (void **)((char *)this + 8);
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  v3 = (void *)*((_QWORD *)this + 1);
  *v1 = 0LL;
  if ( v3 )
    operator delete[](v3);
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v1);
}
