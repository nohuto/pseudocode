/*
 * XREFs of ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802E4A58
 * Callers:
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E5184 (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E5520 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009A354 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB324 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_Reallocate@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x1802E8214 (-_Reallocate@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x1802ECD78 (-push_back@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_GetNoteFrameWindows(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  RTL_SRWLOCK *v5; // rbx
  const char *v6; // r9
  __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  int v11; // edi
  __int64 v12; // rdx
  int v14[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int128 v16; // [rsp+38h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF
  char v20; // [rsp+80h] [rbp+18h] BYREF

  v16 = 0LL;
  v4 = 0;
  v17 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 352);
  v19 = a1 + 352;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 352));
  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v16, (__int64 *)(a1 + 368));
    if ( v5 )
      ReleaseSRWLockShared(v5);
  }
  catch ( ... )
  {
    LODWORD(v19) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x176D,
                     (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v6);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v16);
    return (unsigned int)v19;
  }
  v7 = v16;
  if ( (_QWORD)v16 == *((_QWORD *)&v16 + 1) )
  {
LABEL_20:
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v16);
    return v4;
  }
  try
  {
    *(_OWORD *)v14 = 0LL;
    v15 = 0LL;
    v8 = (__int64)(*((_QWORD *)&v16 + 1) - v16) >> 4;
    if ( v8 )
    {
      if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<HWND__ *>::_Reallocate(v14);
    }
  }
  catch ( ... )
  {
    LODWORD(v19) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1776,
                     (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v6);
    std::vector<HWND__ *>::_Tidy((__int64)v14);
    v4 = v19;
    goto LABEL_20;
  }
  while ( v7 != *((_QWORD *)&v16 + 1) )
  {
    v19 = 0LL;
    v9 = *(_QWORD *)(*(_QWORD *)v7 + 32LL);
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v11 = v10(v9, &v19);
    if ( v11 < 0 )
    {
      v12 = 6011LL;
      goto LABEL_16;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 24LL))(v19, &v20);
    if ( v11 < 0 )
    {
      v12 = 6014LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      std::vector<HWND__ *>::_Tidy((__int64)v14);
      v4 = v11;
      goto LABEL_20;
    }
    std::vector<HWND__ *>::push_back(v14, &v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v7 += 16LL;
  }
  if ( (int *)a2 != v14 )
  {
    std::vector<HWND__ *>::_Tidy(a2);
    *(_QWORD *)a2 = *(_QWORD *)v14;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)&v14[2];
    *(_QWORD *)(a2 + 16) = v15;
    *(_OWORD *)v14 = 0LL;
    v15 = 0LL;
  }
  std::vector<HWND__ *>::_Tidy((__int64)v14);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v16);
  return 0LL;
}
