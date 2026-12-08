/*
 * XREFs of ??0TranslateResetEvent@@QEAA@AEBU0@@Z
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

TranslateResetEvent *__fastcall TranslateResetEvent::TranslateResetEvent(
        TranslateResetEvent *this,
        const struct TranslateResetEvent *a2)
{
  struct IShellItem *v3; // rcx

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  v3 = (struct IShellItem *)((char *)this + 8);
  v3->lpVtbl = *(struct IShellItemVtbl **)((char *)a2 + 8);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  return this;
}
