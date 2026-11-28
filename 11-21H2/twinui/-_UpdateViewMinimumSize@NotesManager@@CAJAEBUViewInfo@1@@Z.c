/*
 * XREFs of ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802EC284
 * Callers:
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802D00BC (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E9988 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802EBF28 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CB034 (--1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x1802CCE08 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     ?StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802D39FC (-StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z @ 0x1802D81AC (-Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_UpdateViewMinimumSize(const struct ViewInfo *a1)
{
  void *v2; // rbx
  int MinimumSizeInEffectivePixels; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  struct tagSIZE v11; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v2 = (void *)*((_QWORD *)a1 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"UpdateViewMinimumSize");
  v12[0] = &NotesManagerTraceLogging::UpdateViewMinimumSize::`vftable';
  NotesManagerTraceLogging::UpdateViewMinimumSize::StartActivity(
    (NotesManagerTraceLogging::UpdateViewMinimumSize *)v12,
    v2);
  v11 = 0LL;
  MinimumSizeInEffectivePixels = anonymous_namespace_::GetMinimumSizeInEffectivePixels(*((_QWORD *)a1 + 3), &v11);
  v4 = MinimumSizeInEffectivePixels;
  if ( MinimumSizeInEffectivePixels >= 0 )
  {
    v10 = 0LL;
    v5 = *((_QWORD *)a1 + 4);
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v7 = v6(v5, &v10);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE *))(*(_QWORD *)v10 + 80LL))(v10, &v11);
      v4 = v7;
      if ( v7 >= 0 )
      {
        NotesManagerTraceLogging::UpdateViewMinimumSize::Stop(
          (NotesManagerTraceLogging::UpdateViewMinimumSize *)v12,
          &v11);
        v4 = 0;
        goto LABEL_9;
      }
      v8 = 6148LL;
    }
    else
    {
      v8 = 6146LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17FF,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)MinimumSizeInEffectivePixels);
LABEL_10:
  NotesManagerTraceLogging::UpdateViewMinimumSize::~UpdateViewMinimumSize((NotesManagerTraceLogging::UpdateViewMinimumSize *)v12);
  return v4;
}
