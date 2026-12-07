/*
 * XREFs of ?OnDPIChanged@COperationStatusService@@AEAAX_J@Z
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall COperationStatusService::OnDPIChanged(COperationStatusService *this, int *a2)
{
  __int64 v3; // rcx
  int v5; // ebp
  int v6; // esi
  int nHeight; // edi
  int v8; // ebx
  HWND HWND; // rax
  HWND v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp-28h] BYREF

  v12 = 0;
  v3 = *((_QWORD *)this + 29);
  if ( v3 )
  {
    DirectUI::Element::StartDefer(v3, (__int64)&v12);
  }
  v5 = a2[1];
  v6 = *a2;
  nHeight = a2[3] - v5;
  v8 = a2[2] - *a2;
  HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
  MoveWindow(HWND, v6, v5, v8, nHeight, 1);
  v10 = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
  InvalidateRect(v10, 0LL, 1);
  v11 = *((_QWORD *)this + 29);
  if ( v11 )
  {
    DirectUI::Element::EndDefer(v11, v12);
  }
}
