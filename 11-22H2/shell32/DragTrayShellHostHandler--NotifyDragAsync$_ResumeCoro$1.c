/*
 * XREFs of DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1 @ 0x180130B60
 * Callers:
 *     DragTrayShellHostHandler::NotifyDragAsync$_InitCoro$2 @ 0x180130A80 (DragTrayShellHostHandler--NotifyDragAsync$_InitCoro$2.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1774 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FD5D8 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ @ 0x18012E1B0 (--1-$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ.c)
 *     ??C?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEBAPEAU_tip_DragTrayShellHostHandlerTest@@XZ @ 0x18012E37C (--C-$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEBAPEAU_tip_DragTrayShellHostH.c)
 *     ??C?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@1@XZ @ 0x18012E398 (--C-$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA-AV-$test_data_control@U_tip_DragTra.c)
 *     ?ProcessDragEventAsync@DragTrayShellHostHandler@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ @ 0x180131570 (-ProcessDragEventAsync@DragTrayShellHostHandler@@AEAA-AUIAsyncAction@Foundation@Windows@winrt@@X.c)
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@QEBA?AUsuspend_never@34@XZ @ 0x180133024 (-final_suspend@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHand.c)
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
      v3 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->(v2 + 80, a1 + 2);
      *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v3) + 11) = 1;
      tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v1 + 2);
      try
      {
        try
        {
          v4 = (__int64 *)DragTrayShellHostHandler::ProcessDragEventAsync(v2, v1 + 4);
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v2 + 32), v4);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v1 + 4);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xD6,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
            v5);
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
