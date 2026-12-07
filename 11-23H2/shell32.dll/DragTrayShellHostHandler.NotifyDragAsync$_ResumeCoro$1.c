/*
 * XREFs of DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1
 * Callers:
 *     DragTrayShellHostHandler::NotifyDragAsync$_InitCoro$2
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??C?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEBAPEAU_tip_DragTrayShellHostHandlerTest@@XZ
 *     ??C?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@1@XZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?ProcessDragEventAsync@DragTrayShellHostHandler@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ
 */

void __fastcall DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 v2; // rsi
  _QWORD *v3; // rax
  __int64 *v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1;
  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_4;
    case 2:
      v2 = *(__int64 *)((char *)a1 + 42);
      v3 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->((_QWORD *)(v2 + 80), a1 + 2);
      *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v3) + 11) = 1;
      tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v1 + 2);
      try
      {
        try
        {
          v4 = (__int64 *)DragTrayShellHostHandler::ProcessDragEventAsync(
                            v2,
                            (winrt::Windows::Foundation::IInspectable *)(v1 + 4));
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v2 + 32), v4);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v1 + 4);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xD6,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
            v5);
          v1 = a1;
        }
      }
      catch ( ... )
      {
        *((_WORD *)a1 + 4) = -1;
        std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
      }
      std::experimental::coroutine_traits<winrt::fire_and_forget,DragTrayShellHostHandler *>::promise_type::final_suspend(
        (__int64)v1,
        (_BYTE *)v1 + 40);
LABEL_4:
      if ( *((_WORD *)v1 + 5) )
      {
        operator delete(v1);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
