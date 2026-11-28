/*
 * XREFs of ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800A37F4
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A77E0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800DE4D0 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     _lambda_a969e47f7046c3b249f0eecedef81977_::operator() @ 0x18012AB9C (_lambda_a969e47f7046c3b249f0eecedef81977_--operator().c)
 * Callees:
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800A3838 (-SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x1800A398C (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconLayoutEngine::FlushDataModelAndSave(IconLayoutEngine *this)
{
  int refreshed; // ebx
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  refreshed = IconLayoutEngine::RefreshDataModel(this, 0);
  if ( refreshed < 0 )
  {
    v4 = 106LL;
  }
  else
  {
    refreshed = IconLayoutEngine::SaveDataModelToPropertyBag(this);
    if ( refreshed >= 0 )
      return 0LL;
    v4 = 108LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)refreshed,
    v5);
  return (unsigned int)refreshed;
}
