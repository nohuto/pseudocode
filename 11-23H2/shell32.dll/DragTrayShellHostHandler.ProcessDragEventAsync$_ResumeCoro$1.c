/*
 * XREFs of DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$notify_awaiter@AEAU?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@AEAU?$IAsyncOperation@_N@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?A_PAEAU?$IAsyncOperation@_N@Foundation@Windows@2@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$notify_awaiter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??C?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEBAPEAU_tip_DragTrayShellHostHandlerTest@@XZ
 *     ??C?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAU?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 *     ?CreateStringArray@PropertyValue@Foundation@Windows@winrt@@SA@U?$array_view@$$CBUhstring@winrt@@@4@@Z
 *     ?final_suspend@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ
 *     ?watch_errors@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_watcher@U_tip_DragTrayShellHostHandlerTest@@@2@XZ
 */

// Hidden C++ exception states: #wind=6 #try_helpers=2
void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // r14
  IMAGE_DOS_HEADER *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rbx
  char v7; // al
  __int64 v8; // r15
  struct IInspectableVtbl *lpVtbl; // r13
  __int64 v10; // rax
  __int64 v11; // rcx
  struct IInspectableVtbl *StringArray; // r13
  DragTrayShellHostHandler *v13; // rcx
  _QWORD *v14; // rax
  __int64 *v15; // rax

  v2 = (_WORD *)(a1 + 8);
  v3 = &_ImageBase;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_15;
    case 2:
      v4 = *(_QWORD *)(a1 + 337);
      v5 = v4 + 24;
      if ( !*(_QWORD *)(v4 + 24) )
      {
        goto LABEL_14;
      }
      std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(v4, (_QWORD *)(a1 + 16));
      v6 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<bool> &>(
             a1 - 96,
             a1 + 32,
             v5);
      *(_QWORD *)(a1 + 320) = v6;
      if ( winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::await_ready() )
      {
LABEL_8:
        v7 = winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool> &>::await_resume(
               *(_QWORD *)(a1 + 320),
               (enum AsyncStatus)v3);
        v8 = *(_QWORD *)(a1 + 337);
        *(_BYTE *)(v8 + 72) = v7;
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>::~notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>((volatile __int64 **)(a1 + 32));
        if ( *(_BYTE *)(v8 + 72) )
        {
          tip::tip_test<_tip_DragTrayShellHostHandlerTest>::watch_errors((_QWORD *)(v8 + 80), a1 + 64);
          if ( (__int64)(*(_QWORD *)(v8 + 56) - *(_QWORD *)(v8 + 48)) >> 3 )
          {
            winrt::Windows::Foundation::Collections::ValueSet::ValueSet((struct IUnknown *)(a1 + 128));
            *(_QWORD *)(a1 + 136) = *(_QWORD *)(v8 + 40);
            lpVtbl = winrt::box_value((winrt *)(a1 + 168), (const struct winrt::param::hstring *)(a1 + 136)).lpVtbl;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 176), L"DragItemsDir");
            winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
              (__int64 *)(a1 + 128),
              (_QWORD *)(a1 + 176),
              lpVtbl);
            winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)(a1 + 168));
            v10 = *(_QWORD *)(v8 + 48);
            v11 = (*(_QWORD *)(v8 + 56) - v10) >> 3;
            *(_QWORD *)(a1 + 208) = v10;
            *(_DWORD *)(a1 + 216) = v11;
            *(_OWORD *)(a1 + 304) = *(_OWORD *)(a1 + 208);
            StringArray = (struct IInspectableVtbl *)winrt::Windows::Foundation::PropertyValue::CreateStringArray(
                                                       (_QWORD *)(a1 + 224),
                                                       (__m128i *)(a1 + 304));
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 232), L"DragItems");
            winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
              (__int64 *)(a1 + 128),
              (_QWORD *)(a1 + 232),
              StringArray);
            winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)(a1 + 224));
            DragTrayShellHostHandler::InvokeDragTrayHostProcess(
              v13,
              (const struct winrt::Windows::Foundation::Collections::ValueSet *)(a1 + 128));
            v14 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->(
                    (_QWORD *)(v8 + 80),
                    (_QWORD *)(a1 + 264));
            *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v14) + 13) = 1;
            tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)(a1 + 264));
            winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)(a1 + 128));
          }
          tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 64);
        }
        if ( *(_QWORD *)(a1 + 24) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
        }
LABEL_14:
        v15 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend(
                a1 - 96,
                (_QWORD *)(a1 + 288));
        *(_QWORD *)(a1 + 280) = v15;
        *v2 = 0;
        if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(v15) )
        {
LABEL_15:
          winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 96);
          if ( *(_WORD *)(a1 + 10) )
          {
            operator delete((void *)(a1 - 96));
          }
        }
      }
      else
      {
        *v2 = 4;
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool> &>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type>(
          v6,
          (__int64 (__fastcall **)(_QWORD))a1);
      }
      return;
    case 4:
      goto LABEL_8;
    case 5:
      winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>::~notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>((volatile __int64 **)(a1 + 32));
      if ( *(_QWORD *)(a1 + 24) )
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
      }
      goto LABEL_15;
    default:
      __debugbreak();
      return;
  }
}
