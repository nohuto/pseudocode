/*
 * XREFs of ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DefSubclassProc
 *     RemoveWindowSubclass
 */

LRESULT __fastcall CTextPropertyControl::_subclassProc(
        CTextPropertyControl *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM a4,
        LPARAM lParam)
{
  HWND v9; // rdx
  LONG WindowLongW; // eax
  LONG v12; // r8d
  __int64 v13; // [rsp+20h] [rbp-58h]
  void *v14; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(this, hWnd, uMsg, a4, v13, (__int64 *)&v14) )
  {
    return (LRESULT)v14;
  }
  if ( uMsg > 0x100 )
  {
    if ( uMsg != 257 )
    {
      if ( uMsg == 258 )
      {
        goto LABEL_32;
      }
      if ( uMsg != 261 )
      {
        if ( uMsg != 262 && uMsg != 265 )
        {
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        }
LABEL_32:
        if ( !*((_DWORD *)this + 92) )
        {
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        }
        return 0LL;
      }
    }
    if ( !*((_DWORD *)this + 92) )
    {
      return DefSubclassProc(hWnd, uMsg, a4, lParam);
    }
    *((_DWORD *)this + 92) = 0;
    return 0LL;
  }
  if ( uMsg != 256 )
  {
    switch ( uMsg )
    {
      case 2u:
        RemoveWindowSubclass(hWnd, CTextPropertyControl::s_subclassProc, 0x100uLL);
        *((_QWORD *)this + 15) = 0LL;
        return DefSubclassProc(hWnd, uMsg, a4, lParam);
      case 5u:
        WindowLongW = GetWindowLongW(hWnd, -16);
        v12 = WindowLongW & 0xFFDFEF7B | (*((_DWORD *)this + 90) != 0 ? 270536708 : 268435584);
        if ( v12 != WindowLongW )
        {
          SetWindowLongW(hWnd, -16, v12);
          SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x37u);
          SendMessageW(hWnd, 0xB7u, 0LL, 0LL);
        }
        return DefSubclassProc(hWnd, uMsg, a4, lParam);
      case 7u:
        if ( *((_DWORD *)this + 88) )
        {
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        }
        CPropertyControlBase::QueryInterface(this, &GUID_00000000_0000_0000_c000_000000000046, &v14);
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), (__int64)v14, 1LL);
        break;
      case 8u:
        if ( *((_DWORD *)this + 88) || a4 == *((_QWORD *)this + 14) )
        {
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        }
        CPropertyControlBase::QueryInterface(this, &GUID_00000000_0000_0000_c000_000000000046, &v14);
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), (__int64)v14, 0LL);
        break;
      case 0x87u:
        return 4LL;
      default:
        return DefSubclassProc(hWnd, uMsg, a4, lParam);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    return DefSubclassProc(hWnd, uMsg, a4, lParam);
  }
  if ( *((_DWORD *)this + 89) && a4 == 13 && GetKeyState(16) < 0
    || !(unsigned int)CPropertyControlBase::OnActiveKeyDown(this, v9, a4) )
  {
    return DefSubclassProc(hWnd, uMsg, a4, lParam);
  }
  *((_DWORD *)this + 92) = 1;
  return 0LL;
}
