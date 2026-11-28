/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4F60
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802E3FB0 (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802E48F4 (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4ED0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E7154 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802E777C (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA5B8 (--1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802D1648 (-StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D4C60 (-Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOIN.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_GetViewSizeAndPosition(__int64 a1, struct tagSIZE *a2, struct tagPOINT *a3)
{
  void *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, int *); // rbx
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  int v17[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h]
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v20[4]; // [rsp+38h] [rbp-C8h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+5Ch] [rbp-A4h]
  _QWORD v24[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v6 = *(void **)(*(_QWORD *)a1 + 24LL);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"GetViewSizeAndPositionInternal");
  v24[0] = &NotesManagerTraceLogging::GetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::StartActivity(
    (NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)v24,
    v6);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 32LL) + 56LL))(
         *(_QWORD *)(*(_QWORD *)a1 + 32LL),
         v20);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v17[0] = v20[2] - v20[0];
    v17[1] = v20[3] - v20[1];
    *a2 = *(struct tagSIZE *)v17;
    *(_QWORD *)v17 = 0LL;
    v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v10 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    v11 = v10(v9, v17);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v17 + 120LL))(*(_QWORD *)v17, v22);
      v8 = v14;
      if ( v14 >= 0 )
      {
        a2->cy += v23;
        v15 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)v17 + 24LL))(*(_QWORD *)v17, &hWnd);
        v8 = v15;
        if ( v15 >= 0 )
        {
          if ( GetWindowRect(hWnd, &Rect) )
          {
            v18 = *(_QWORD *)&Rect.left;
            *a3 = *(struct tagPOINT *)&Rect.left;
            NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
              (NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)v24,
              *(_QWORD *)(*(_QWORD *)a1 + 24LL),
              a2,
              a3);
            v8 = 0;
            goto LABEL_13;
          }
          v8 = -2147467259;
          v12 = 2147500037LL;
          v13 = 5788LL;
        }
        else
        {
          v12 = (unsigned int)v15;
          v13 = 5785LL;
        }
      }
      else
      {
        v12 = (unsigned int)v14;
        v13 = 5780LL;
      }
    }
    else
    {
      v12 = (unsigned int)v11;
      v13 = 5777LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v12);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x168C,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_14:
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::~GetViewSizeAndPositionInternal((NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)v24);
  return v8;
}
