/*
 * XREFs of ?_OnMouseButtonUp@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?GetPointerButtonForMessage@ElementHelpers@@YA?AW4PointerButton@@I@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CMultitaskingViewFrame::_OnMouseButtonUp(
        CMultitaskingViewFrame *this,
        int a2,
        const struct Geometry::CPoint *a3)
{
  char v4; // bl
  unsigned int PointerButtonForMessage; // eax
  _QWORD *v6; // r8
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v4 = 0;
  PointerButtonForMessage = ElementHelpers::GetPointerButtonForMessage(a2);
  v7 = *((_QWORD *)this + 315);
  if ( v7 && PointerButtonForMessage )
  {
    v9[0] = *v6;
    v9[1] = 0LL;
    v10 = 4;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 208LL))(v7, PointerButtonForMessage, v9);
  }
  if ( *((HWND *)this + 6) == GetCapture() )
  {
    ReleaseCapture();
  }
  return v4;
}
