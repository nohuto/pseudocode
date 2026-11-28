/*
 * XREFs of _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x1802D0868
 * Callers:
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802D0E70 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E6358 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::SetOwnerForFrameWrapper(_QWORD *a1, HWND a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HWND hWnd; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  v4 = *a1;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*a1 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v6 = v5(v4, &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v14 + 24LL))(v14, &hWnd);
    v7 = v6;
    if ( v6 >= 0 )
    {
      ShowWindow(hWnd, 0);
      SetLastError(0);
      if ( !SetWindowLongPtrW(hWnd, -8, (LONG_PTR)a2) && GetLastError() )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x4C6,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v9);
      if ( (HWND)GetWindowLongPtrW(hWnd, -8) == a2 )
        SetWindowPos(hWnd, a2, 0, 0, 0, 0, 0x4013u);
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 40LL))(*a1, 1LL);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
        goto LABEL_17;
      }
      v8 = 1239LL;
    }
    else
    {
      v8 = 1216LL;
    }
  }
  else
  {
    v8 = 1213LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v7;
}
