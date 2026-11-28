/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAA@XZ @ 0x180137F34
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_1_::dtor$3 @ 0x180316943 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetDesktopBinaryFriendlyName_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo_::_1_::dtor$2 @ 0x180322AC6 (_Microsoft--Diagnostics--Utils--FileSystem--GetReparsePointInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$1 @ 0x18032DF79 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete[](v1);
}
