/*
 * XREFs of ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802E3FB0
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802E5374 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB324 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4F60 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z @ 0x1802ECDF4 (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_GetExistingWindowSizeAndPositions(__int64 a1, __int64 a2, _QWORD *a3)
{
  RTL_SRWLOCK *v6; // rbx
  const char *v7; // r9
  __int64 v8; // rsi
  int v9; // r14d
  __int64 v10; // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, __int64 *); // rbx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  HRESULT WindowAttribute; // eax
  int v21; // edx
  LONG v22; // r8d
  const char *v23; // r9
  __int64 v25; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+30h] [rbp-98h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-90h] BYREF
  __int128 v29; // [rsp+40h] [rbp-88h] BYREF
  __int64 v30; // [rsp+50h] [rbp-78h]
  __int64 v31; // [rsp+58h] [rbp-70h]
  _DWORD v32[4]; // [rsp+60h] [rbp-68h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-58h] BYREF
  _DWORD pvAttribute[4]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  a3[1] = *a3;
  v29 = 0LL;
  v30 = 0LL;
  v6 = (RTL_SRWLOCK *)(a1 + 352);
  v31 = a1 + 352;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 352));
  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v29, (__int64 *)(a1 + 368));
    if ( v6 )
      ReleaseSRWLockShared(v6);
    v8 = (__int64)(*((_QWORD *)&v29 + 1) - v29) >> 4;
    v9 = 1;
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x16AD,
                     (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v7);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v29);
    return (unsigned int)v25;
  }
  while ( 1 )
  {
    if ( v9 >= (int)v8 )
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v29);
      return 0LL;
    }
    v10 = v29 + 16LL * v9;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 24LL) == *(_QWORD *)(a2 + 24) )
      goto LABEL_20;
    _m_prefetchw((const void *)(a2 + 8));
    v11 = *(_DWORD *)(a2 + 8);
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 8), v11, v11);
    }
    while ( v12 != v11 );
    if ( v11 )
      goto LABEL_20;
    v27 = 0LL;
    v25 = 0LL;
    if ( (unsigned int)NotesManager::_GetViewSizeAndPosition(v10, &v27, &v25) )
      goto LABEL_20;
    v26 = 0LL;
    v13 = *(_QWORD *)(*(_QWORD *)v10 + 32LL);
    v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v15 = v14(v13, &v26);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = (unsigned int)v15;
      v18 = 5825LL;
      goto LABEL_22;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v26 + 24LL))(v26, &hWnd);
    v16 = v19;
    if ( v19 < 0 )
    {
      v17 = (unsigned int)v19;
      v18 = 5828LL;
      goto LABEL_22;
    }
    if ( !GetWindowRect(hWnd, &Rect) )
      break;
    WindowAttribute = DwmGetWindowAttribute(hWnd, 9u, pvAttribute, 0x10u);
    v16 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v17 = (unsigned int)WindowAttribute;
      v18 = 5834LL;
      goto LABEL_22;
    }
    v21 = pvAttribute[0] + v25 - Rect.left;
    LODWORD(v25) = v21;
    v22 = pvAttribute[1] + HIDWORD(v25) - Rect.top;
    HIDWORD(v25) = v22;
    try
    {
      v32[0] = v21;
      v32[1] = v22;
      v32[2] = v21 + v27;
      v32[3] = v22 + HIDWORD(v27);
      std::vector<tagRECT>::push_back(a3, v32);
    }
    catch ( ... )
    {
      LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x16D2,
                       (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                       v23);
      v16 = v25;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_20:
    ++v9;
  }
  v16 = -2147467259;
  v17 = 2147500037LL;
  v18 = 5831LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v17);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v29);
  return v16;
}
