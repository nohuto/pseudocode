/*
 * XREFs of ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802E42F8
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E6358 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA560 (--1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::DisallowPeek @ 0x1802CBDE8 (_anonymous_namespace_--DisallowPeek.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802CBE44 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D1504 (-StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_GetFrameWrapper(
        NotesManager *this,
        const struct tagRECT *a2,
        char a3,
        struct IApplicationFrameWrapper **a4)
{
  __int64 v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(__int64, struct IApplicationFrameWrapper **); // rbx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 *); // rdi
  int v16; // eax
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  HMENU SystemMenu; // rax
  DWORD v26; // edx
  struct IApplicationFrameWrapper *v27; // rax
  struct IApplicationFrameWrapper *v29; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+28h] [rbp-D8h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v33[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"GetFrameWrapperInternal");
  v33[0] = &NotesManagerTraceLogging::GetFrameWrapperInternal::`vftable';
  NotesManagerTraceLogging::GetFrameWrapperInternal::StartActivity((NotesManagerTraceLogging::GetFrameWrapperInternal *)v33);
  *a4 = 0LL;
  v29 = 0LL;
  v8 = *((_QWORD *)this + 66);
  if ( v8 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, struct IApplicationFrameWrapper **))(*(_QWORD *)v8 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v13 = v12(v8, &v29);
    v9 = v13;
    if ( v13 < 0 )
    {
      v10 = (unsigned int)v13;
      v11 = 3924LL;
      goto LABEL_5;
    }
    v30 = 0LL;
    v14 = (__int64)v29;
    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v16 = v15(v14, &v30);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF57,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_33;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v30 + 72LL))(
            v30,
            *((_QWORD *)this + 58),
            1LL);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF58,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v17);
    v32 = 0LL;
    v18 = v30;
    v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v20 = v19(v18, &v32);
    v9 = v20;
    if ( v20 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 88LL))(v32, 1023LL, 0LL);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF5D,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v22);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v30 + 112LL))(v30, 255LL, 33LL);
      v9 = v20;
      if ( v20 >= 0 )
      {
        v20 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, const struct tagRECT *))(*(_QWORD *)v29 + 64LL))(
                v29,
                a2);
        v9 = v20;
        if ( v20 >= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)v29 + 40LL))(
                  v29,
                  1LL);
          v9 = v20;
          if ( v20 >= 0 )
          {
            hWnd = 0LL;
            v20 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v30 + 24LL))(v30, &hWnd);
            v9 = v20;
            if ( v20 >= 0 )
            {
              if ( a3 )
              {
                v23 = anonymous_namespace_::ExcludeFromLivePreview(hWnd);
                if ( v23 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xF69,
                    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v23);
                v24 = anonymous_namespace_::DisallowPeek(hWnd);
                if ( v24 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xF6A,
                    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v24);
              }
              SystemMenu = GetSystemMenu(hWnd, 0);
              if ( EnableMenuItem(SystemMenu, 0xF060u, 1u) == -1 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xF6F,
                  (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8000FFFFLL);
              v27 = v29;
              v29 = 0LL;
              *a4 = v27;
              wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (__int64)v33,
                v26);
              v9 = 0;
              goto LABEL_31;
            }
            v21 = 3940LL;
          }
          else
          {
            v21 = 3937LL;
          }
        }
        else
        {
          v21 = 3936LL;
        }
      }
      else
      {
        v21 = 3934LL;
      }
    }
    else
    {
      v21 = 3931LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v20);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    goto LABEL_32;
  }
  v9 = -2144927145;
  v10 = 2150040151LL;
  v11 = 3923LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v10);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  NotesManagerTraceLogging::GetFrameWrapperInternal::~GetFrameWrapperInternal((NotesManagerTraceLogging::GetFrameWrapperInternal *)v33);
  return v9;
}
