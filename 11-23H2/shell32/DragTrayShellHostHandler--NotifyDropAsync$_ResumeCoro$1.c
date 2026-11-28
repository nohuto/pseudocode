/*
 * XREFs of DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1 @ 0x180131BC0
 * Callers:
 *     DragTrayShellHostHandler::NotifyDropAsync$_InitCoro$2 @ 0x180131AE8 (DragTrayShellHostHandler--NotifyDropAsync$_InitCoro$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ @ 0x18012EFB0 (--1-$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ.c)
 *     ??C?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEBAPEAU_tip_DragTrayShellHostHandlerTest@@XZ @ 0x18012F17C (--C-$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEBAPEAU_tip_DragTrayShellHostH.c)
 *     ??C?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@1@XZ @ 0x18012F198 (--C-$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA-AV-$test_data_control@U_tip_DragTra.c)
 *     ?ProcessDropEventAsync@DragTrayShellHostHandler@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ @ 0x1801328D0 (-ProcessDropEventAsync@DragTrayShellHostHandler@@AEAA-AUIAsyncAction@Foundation@Windows@winrt@@X.c)
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@QEBA?AUsuspend_never@34@XZ @ 0x180133E14 (-final_suspend@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHand.c)
 */

void __fastcall DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1(__int64 *a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  _QWORD *v3; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1;
  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_4;
    case 2:
      v2 = *(__int64 *)((char *)a1 + 42);
      v3 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->(v2 + 80, a1 + 2);
      *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v3) + 14) = 1;
      tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v1 + 2);
      try
      {
        try
        {
          DragTrayShellHostHandler::ProcessDropEventAsync(v2, v1 + 4);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v1 + 4);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xF6,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
            v4);
          v1 = a1;
        }
      }
      catch ( ... )
      {
        *((_WORD *)a1 + 4) = -1;
        std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type::unhandled_exception();
      }
      std::experimental::coroutine_traits<winrt::fire_and_forget,DragTrayShellHostHandler *>::promise_type::final_suspend(
        v1,
        v1 + 5);
LABEL_4:
      if ( *((_WORD *)v1 + 5) )
        operator delete(v1);
      break;
    default:
      __debugbreak();
      break;
  }
}
