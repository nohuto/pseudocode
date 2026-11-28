/*
 * XREFs of ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802CD8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CA718 (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x1802CFFFC (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x1802D1B28 (-StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D3BF8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802E1ABC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E3B6C (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E4DB4 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x1802E9010 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::HideNote(NotesManager *this, unsigned int a2)
{
  NotesManager *v5; // r12
  int ViewInfo; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rsi
  signed __int32 *v10; // roff
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  std::_Ref_count_base *v13; // r14
  int v14; // eax
  std::_Ref_count_base *v15; // rsi
  HWND v16; // rbx
  __int64 v17; // r9
  bool v18; // r9
  std::_Ref_count_base *v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v20[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"HideNote");
  v20[0] = &NotesManagerTelemetry::HideNote::`vftable';
  NotesManagerTelemetry::HideNote::StartActivity((NotesManagerTelemetry::HideNote *)v20, a2);
  *(_OWORD *)v19 = 0LL;
  v5 = (NotesManager *)((char *)this - 136);
  ViewInfo = NotesManager::_GetViewInfo((char *)this - 136, a2, v19);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2840LL;
LABEL_20:
    v17 = (unsigned int)ViewInfo;
    goto LABEL_21;
  }
  v9 = v19[0];
  v10 = (signed __int32 *)((char *)v19[0] + 8);
  _m_prefetchw((char *)v19[0] + 8);
  v11 = *v10;
  do
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)v9 + 2, v11, v11);
  }
  while ( v12 != v11 );
  if ( v11 )
  {
LABEL_23:
    v7 = 0;
    goto LABEL_24;
  }
  v13 = v19[0];
  ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v19[0] + 4) + 40LL))(
               *((_QWORD *)v19[0] + 4),
               1LL);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2846LL;
    goto LABEL_20;
  }
  v14 = anonymous_namespace_::RemoveOwnerForFrameWrapper((char *)v13 + 32);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB20,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v14);
  _InterlockedExchange((volatile __int32 *)v9 + 2, 1);
  _InterlockedExchange((volatile __int32 *)v19[0] + 1, 0);
  ViewInfo = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 4) + 88LL))(*((_QWORD *)v13 + 4));
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2854LL;
    goto LABEL_20;
  }
  v15 = v19[0];
  ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v19[0] + 3) + 344LL))(
               *((_QWORD *)v19[0] + 3),
               1LL);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2855LL;
    goto LABEL_20;
  }
  v16 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((_QWORD *)v15 + 3));
  if ( v16 )
  {
    NotesManager::_FocusOnNextView(v5, v19);
    ViewInfo = NotesManager::_SendVisibilityChanged(v5, v16, a2, v18);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2863LL;
      goto LABEL_20;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v20);
    goto LABEL_23;
  }
  v7 = -2147023728;
  v17 = 2147943568LL;
  v8 = 2859LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v17);
LABEL_24:
  if ( v19[1] )
    std::_Ref_count_base::_Decref(v19[1]);
  NotesManagerTelemetry::HideNote::~HideNote((NotesManagerTelemetry::HideNote *)v20);
  return v7;
}
