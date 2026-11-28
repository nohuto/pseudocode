/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18021BA3C
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18021B4A0 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18021BCE4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18021BF54 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801067D2 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021AAF4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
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
  int v8; // ebx
  bool v9; // r15
  HWND v10; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *); // rsi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdi
  int v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+68h] [rbp-18h] BYREF
  char v23; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+C8h] [rbp+48h]
  char v25; // [rsp+D8h] [rbp+58h]

  v25 = a4;
  v24 = a2;
  v8 = 0;
  v9 = 0;
  if ( !*(_BYTE *)(a1 + 155) )
  {
    v19 = 0LL;
    v8 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16),
           &v19);
    if ( v8 < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_22;
    }
    Point = a3;
    if ( a6 )
      v10 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 64LL))(*(_QWORD *)(a1 + 120));
    else
      v10 = *(HWND *)(a1 + 144);
    ClientToScreen(v10, &Point);
    v18 = 0LL;
    v11 = v19;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *))(*(_QWORD *)v19 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    LOBYTE(v13) = a5;
    LOBYTE(v14) = a6;
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v12)(
           v11,
           (a1 + 24) & -(__int64)(a1 != 0),
           v14,
           v13,
           a3,
           &v23,
           &v18);
    if ( v8 >= 0 )
    {
      if ( v23 )
      {
        *(_BYTE *)(a1 + 160) = 1;
      }
      else
      {
        v17 = 0;
        if ( v25 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, tagPOINT, int *, _DWORD))(*(_QWORD *)v18 + 24LL))(
                 v18,
                 v24,
                 Point,
                 &v17,
                 a5);
          if ( v8 >= 0 )
          {
            v15 = v18;
            if ( *(_QWORD *)(a1 + 112) != v18 )
            {
              v21 = v18;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
              v21 = *(_QWORD *)(a1 + 112);
              *(_QWORD *)(a1 + 112) = v15;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            }
            if ( (v17 & 1) != 0
              && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 72LL))(v19, (a1 + 24) & -(__int64)(a1 != 0)) >= 0 )
            {
              CEdgeUiInput::_SetInputObservation((HWND *)a1, 1);
            }
            *(_BYTE *)(a1 + 155) = 1;
            v9 = (v17 & 2) != 0;
LABEL_20:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            goto LABEL_21;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 160)
      || (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 72LL))(v19, (a1 + 24) & -(__int64)(a1 != 0)) >= 0 )
    {
      v8 = 0;
      CEdgeUiInput::_SetInputObservation((HWND *)a1, 1);
      *(_BYTE *)(a1 + 158) = 1;
    }
    goto LABEL_20;
  }
LABEL_22:
  if ( *(_BYTE *)(a1 + 155) && !*(_BYTE *)(a1 + 156) )
  {
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = *(HWND *)(a1 + 144);
    EventTrack.dwHoverTime = 0;
    if ( v9 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 156) = TrackMouseEvent(&EventTrack);
  }
  return (unsigned int)v8;
}
