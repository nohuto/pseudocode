/*
 * XREFs of ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802E5374
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802EA228 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009A354 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802C9F44 (--0-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802CF844 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802E3FB0 (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetWindowShowSizeAndPosition(
        NotesManager *this,
        const struct ViewInfo *a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        bool a6)
{
  int ExistingWindowSizeAndPositions; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // [rsp+20h] [rbp-A8h]
  __int128 v14; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-90h]
  _DWORD v16[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v17; // [rsp+48h] [rbp-80h]
  __int128 v18; // [rsp+58h] [rbp-70h]
  __int128 v19; // [rsp+68h] [rbp-60h]
  bool v20; // [rsp+78h] [rbp-50h]
  _QWORD v21[3]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v22; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v14 = 0LL;
  v15 = 0LL;
  ExistingWindowSizeAndPositions = NotesManager::_GetExistingWindowSizeAndPositions((__int64)this, (__int64)a2, &v14);
  if ( ExistingWindowSizeAndPositions < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1708,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ExistingWindowSizeAndPositions);
  try
  {
    v16[0] = 0;
    v16[1] = 0;
    v17 = (__int128)*a3;
    v18 = (__int128)*a4;
    v19 = (__int128)*a5;
    v20 = a6;
    std::vector<tagRECT>::vector<tagRECT>(v21, (__int64)&v14);
    v22 = *((_QWORD *)a2 + 3);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
    v10 = anonymous_namespace_::NotePositioner::PositionNote((__int64)v16, a5);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x170C,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v22);
    std::vector<HWND__ *>::_Tidy((__int64)v21);
    std::vector<HWND__ *>::_Tidy((__int64)&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    v13 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x170E,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v11);
    std::vector<HWND__ *>::_Tidy((__int64)&v14);
    return v13;
  }
  return result;
}
