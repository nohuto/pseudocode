/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResult@@@WRL@Microsoft@@QEAA@XZ @ 0x180329700
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180328244 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CUpdateFilesResult_Windows::Storage::Pickers::IUpdateFilesResult_IFileUpdateResult___IStreamedFileDataRequestedCallback____::_1_::dtor$2 @ 0x180328394 (_Microsoft--WRL--Details--MakeAndInitialize_CUpdateFilesResult_Windows--Storage--Pi_ea_180328394.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180155350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAct_ea_180155350.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResult>::~ComPtr<CUpdateFilesResult>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::Release(result + 16);
  }
  return result;
}
