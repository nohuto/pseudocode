/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180200B44
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180200490 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180200DC8 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18020111C (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800894D4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180201A74 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        __int64 a1,
        unsigned int a2,
        tagPOINT a3,
        char a4,
        unsigned __int8 a5,
        char a6)
{
  int v9; // ebx
  bool v10; // r15
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *); // rsi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdi
  int v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  tagPOINT Point; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+68h] [rbp-18h] BYREF
  char v23; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+C8h] [rbp+48h]

  v24 = a2;
  v9 = 0;
  v10 = 0;
  if ( !*(_BYTE *)(a1 + 147) )
  {
    v19 = 0LL;
    v9 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16),
           &v19);
    if ( v9 < 0 )
      goto LABEL_18;
    v18 = 0LL;
    v11 = v19;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *))(*(_QWORD *)v19 + 56LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
    LOBYTE(v13) = a5;
    LOBYTE(v14) = a6;
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v12)(
           v11,
           a1 + 24,
           v14,
           v13,
           a3,
           &v23,
           &v18);
    if ( v9 >= 0 )
    {
      if ( v23 )
      {
        *(_BYTE *)(a1 + 152) = 1;
      }
      else
      {
        Point = a3;
        ClientToScreen(*(HWND *)(a1 + 136), &Point);
        v17 = 0;
        if ( a4 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, tagPOINT, int *, _DWORD))(*(_QWORD *)v18 + 24LL))(
                 v18,
                 v24,
                 Point,
                 &v17,
                 a5);
          if ( v9 >= 0 )
          {
            v15 = v18;
            if ( *(_QWORD *)(a1 + 104) != v18 )
            {
              v20 = v18;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
              v20 = *(_QWORD *)(a1 + 104);
              *(_QWORD *)(a1 + 104) = v15;
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
            }
            if ( (v17 & 1) != 0 && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 72LL))(v19, a1 + 24) >= 0 )
              CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)a1, 1);
            *(_BYTE *)(a1 + 147) = 1;
            v10 = (v17 & 2) != 0;
LABEL_17:
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
LABEL_18:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( !*(_BYTE *)(a1 + 147) )
              return (unsigned int)v9;
            goto LABEL_19;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 152) || (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 72LL))(v19, a1 + 24) >= 0 )
    {
      v9 = 0;
      CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)a1, 1);
      *(_BYTE *)(a1 + 150) = 1;
    }
    goto LABEL_17;
  }
LABEL_19:
  if ( !*(_BYTE *)(a1 + 148) )
  {
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = *(HWND *)(a1 + 136);
    EventTrack.dwHoverTime = 0;
    if ( v10 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 148) = TrackMouseEvent(&EventTrack);
  }
  return (unsigned int)v9;
}
