/*
 * XREFs of ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802E777C
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1800EC500 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802E6050 (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAA@AEBV01@@Z @ 0x1802C9F0C (--0-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802E1ABC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4F60 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802E8F80 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_NotifyWindowSizePositionChange(RTL_SRWLOCK *this, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rsi
  __int64 *Ptr; // r14
  __int64 *v7; // rdi
  unsigned int v8; // edi
  __int64 v9; // rax
  HWND v10; // rsi
  unsigned int v11; // r14d
  int ViewSizeAndPosition; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v20; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v21; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int128 v23; // [rsp+60h] [rbp+30h] BYREF
  RTL_SRWLOCK *v24; // [rsp+70h] [rbp+40h]

  v4 = this + 44;
  v24 = this + 44;
  AcquireSRWLockShared(this + 44);
  *(_QWORD *)&v23 = *a2;
  v5 = v23;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23);
  Ptr = (__int64 *)this[47].Ptr;
  v7 = (__int64 *)this[46].Ptr;
  *((_QWORD *)&v23 + 1) = v5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23 + 1);
  while ( v7 != Ptr && v5 != *(_QWORD *)(*v7 + 32) )
    v7 += 2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  if ( v7 == this[47].Ptr )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116C,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
LABEL_29:
    if ( v4 )
      ReleaseSRWLockShared(v4);
    return v8;
  }
  std::shared_ptr<NotesManager::ViewInfo>::shared_ptr<NotesManager::ViewInfo>(&v20, v7);
  v9 = anonymous_namespace_::WindowFromViewWrapper(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v20 + 24));
  v10 = (HWND)v9;
  if ( !v9 )
  {
    v8 = -2147023728;
    v13 = 2147943568LL;
    v14 = 4465LL;
    goto LABEL_26;
  }
  v11 = ~(_DWORD)v9;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(
                          (__int64)&v20,
                          (struct tagSIZE *)&v23 + 1,
                          (struct tagPOINT *)&v23);
  v8 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v13 = (unsigned int)ViewSizeAndPosition;
    v14 = 4472LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v13);
LABEL_27:
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    goto LABEL_29;
  }
  v15 = v20;
  if ( !*(_DWORD *)(v20 + 48) && !*(_DWORD *)(v20 + 52) && !*(_DWORD *)(v20 + 40) && !*(_DWORD *)(v20 + 44)
    || (v16 = *((_QWORD *)&v23 + 1), (_DWORD)v23 == *(_DWORD *)(v20 + 48))
    && *(_QWORD *)((char *)&v23 + 4) == __PAIR64__(*(_DWORD *)(v20 + 40), *(_DWORD *)(v20 + 52))
    && HIDWORD(v23) == *(_DWORD *)(v20 + 44) )
  {
    v8 = 0;
    goto LABEL_27;
  }
  *(_QWORD *)(v20 + 48) = v23;
  *(_QWORD *)(v15 + 40) = v16;
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v17 = NotesManager::_SendPositionChangingInfo((NotesManager *)this, v10, v11);
  v18 = v17;
  if ( v17 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x118C,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
