/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x18010633E
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FE90 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18021BCE4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021AAF4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this)
{
  HWND *v2; // rdi
  int v3; // [rsp+20h] [rbp-30h] BYREF
  int *v4; // [rsp+28h] [rbp-28h]
  int v5; // [rsp+30h] [rbp-20h]
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  int v7; // [rsp+60h] [rbp+10h] BYREF
  __int64 v8; // [rsp+68h] [rbp+18h] BYREF

  v2 = (HWND *)((char *)this + 144);
  if ( *((_DWORD *)this + 34) == 8 )
  {
    v7 = 1;
    v3 = 17;
    v4 = &v7;
    v5 = 4;
    SetWindowCompositionAttribute(*v2, &v3);
  }
  if ( *((_QWORD *)this + 14) && !*((_QWORD *)this + 22) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  *(_WORD *)((char *)this + 155) = 0;
  EventTrack.cbSize = 24;
  EventTrack.dwFlags = -2147483645;
  EventTrack.hwndTrack = *v2;
  TrackMouseEvent(&EventTrack);
  v8 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &v8) >= 0 )
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v8 + 112LL))(
      v8,
      ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}
