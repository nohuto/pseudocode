/*
 * XREFs of ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802E6FAC
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1802CF5C0 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180148680 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802C6018 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_MoveToBand(RTL_SRWLOCK *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  PVOID Ptr; // rdx
  PVOID v5; // rcx
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  RTL_SRWLOCK *v14[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v18; // [rsp+70h] [rbp+10h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v14[0] = a1;
  v14[1] = (RTL_SRWLOCK *)&v15;
  v2 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v14);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Ptr = a1[25].Ptr;
    if ( Ptr )
    {
      v5 = a1[65].Ptr;
      if ( v5 )
      {
        v6 = (*(__int64 (__fastcall **)(PVOID, PVOID, _QWORD, __int64))(*(_QWORD *)v5 + 32LL))(v5, Ptr, 0LL, 13LL);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1723,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v6);
      }
    }
    v7 = *((_QWORD *)&v15 + 1);
    v8 = v15;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)&v15 + 1) - v15) >> 4) <= 1 )
    {
LABEL_18:
      v3 = 0;
      goto LABEL_19;
    }
    while ( 1 )
    {
      if ( v8 == v7 )
        goto LABEL_18;
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v8 + 32LL) + 48LL))(
             *(_QWORD *)(*(_QWORD *)v8 + 32LL),
             13LL);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x172A,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v9);
      v18 = 0LL;
      v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL),
              &v18);
      v11 = retaddr;
      if ( v10 < 0 )
        break;
      if ( !v10 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 40LL))(v18, 13LL);
        v11 = retaddr;
        if ( v10 < 0 )
        {
          v12 = 5936LL;
          goto LABEL_16;
        }
      }
LABEL_17:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
      v8 += 16LL;
    }
    v12 = 5933LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      v11,
      (void *)v12,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x171E,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_19:
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v15);
  return v3;
}
