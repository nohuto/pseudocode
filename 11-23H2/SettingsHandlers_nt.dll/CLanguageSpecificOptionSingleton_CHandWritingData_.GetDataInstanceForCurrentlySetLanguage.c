/*
 * XREFs of ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z
 * Callers:
 *     ?HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXK@Z
 *     ?HandleNotification@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAXK@Z
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
        __int64 a1,
        _QWORD *a2)
{
  _WORD *v4; // rdx
  int IsUpToDate; // edi
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    a2,
    (__int64 *)&v7);
  if ( *((_QWORD *)&v7 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v7 + 1));
  }
  v4 = (_WORD *)(a1 + 200);
  if ( *(_QWORD *)(a1 + 224) >= 8uLL )
  {
    v4 = *(_WORD **)v4;
  }
  IsUpToDate = CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(a1, v4);
  if ( IsUpToDate >= 0 )
  {
    std::shared_ptr<CHandWritingData>::operator=(a2, (_QWORD *)(a1 + 184));
  }
  return (unsigned int)IsUpToDate;
}
