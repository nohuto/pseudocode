/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x1801FFE20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800894D4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180200974 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180201A74 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiInput::DismissedUI(__int64 a1, char a2)
{
  bool IsPointInWindow; // al
  bool v5; // si
  char v6; // cl
  int v7; // edi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+50h] [rbp+18h] BYREF

  GetPhysicalCursorPos(&Point);
  if ( *(_QWORD *)(a1 + 144) )
  {
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)(a1 - 24), Point);
    v5 = IsPointInWindow;
    v6 = 1;
    v7 = a2 & 1;
    if ( v7 || !IsPointInWindow )
      v6 = 0;
    *(_BYTE *)(a1 + 126) = v6;
    if ( !v6 )
    {
      v9 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 - 8),
                  &v9) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL))(v9, a1 & -(__int64)(a1 != 24));
        CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)(a1 - 24), 0);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    if ( !v7 || !v5 )
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 80));
  }
  else if ( !*(_BYTE *)(a1 + 123) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 112) )
  {
    *(_BYTE *)(a1 + 123) = 1;
  }
  return 0LL;
}
