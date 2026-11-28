/*
 * XREFs of ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802588E0
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800899D4 (SHFusionCreateWindowEx.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SetWindowSubclass @ 0x1800C9F08 (SetWindowSubclass.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x1802581A4 (-_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z.c)
 */

HWND __fastcall CCalendarControl::v_CreateActiveWindow(CCalendarControl *this, HWND a2, const struct tagRECT *a3)
{
  int v5; // ecx
  int v6; // ecx
  HWND Window; // rax
  LPARAM v8; // r9
  UINT v9; // edx
  HWND v10; // rax
  HWND v11; // rcx
  HWND v12; // rdx
  _BYTE v14[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_Create_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v5 = *((_DWORD *)this + 34);
  if ( v5 && (v6 = v5 - 1) != 0 )
  {
    if ( v6 == 1 )
    {
      Window = SHFusionCreateWindowEx(
                 0,
                 L"SysMonthCal32",
                 0LL,
                 0x508001D2u,
                 a3->left,
                 a3->top,
                 a3->right - a3->left,
                 a3->bottom - a3->top,
                 *((HWND *)this + 14),
                 (HMENU)0x100,
                 g_hinst,
                 0LL);
      *((_QWORD *)this + 15) = Window;
      if ( Window )
      {
        SendMessageW(Window, 0x1004u, 0xFFFFFFFuLL, 0LL);
        SendMessageW(*((HWND *)this + 15), 0x101Eu, 1uLL, 0LL);
        v8 = 0LL;
        v9 = 7;
LABEL_10:
        SendMessageW(*((HWND *)this + 15), v9, 0LL, v8);
      }
    }
  }
  else
  {
    v10 = SHFusionCreateWindowEx(
            0,
            L"SysDateTimePick32",
            0LL,
            0x5000002Cu,
            a3->left,
            a3->top,
            a3->right - a3->left,
            a3->bottom - a3->top,
            *((HWND *)this + 14),
            (HMENU)0x100,
            g_hinst,
            0LL);
    *((_QWORD *)this + 15) = v10;
    if ( v10 )
    {
      SHSetWindowBits(v10, 4294967276LL, 512LL, 0LL);
      SetWindowPos(*((HWND *)this + 15), 0LL, 0, 0, 0, 0, 0x37u);
      v8 = 464LL;
      v9 = 4107;
      goto LABEL_10;
    }
  }
  v11 = (HWND)*((_QWORD *)this + 15);
  if ( v11 )
  {
    if ( !SetWindowSubclass(v11, (SUBCLASSPROC)CCalendarControl::s_SubclassProc, 0x100uLL, (DWORD_PTR)this) )
    {
      v11 = (HWND)*((_QWORD *)this + 15);
      if ( v11 )
      {
        *((_QWORD *)this + 15) = 0LL;
        DestroyWindow(v11);
      }
    }
  }
  v12 = (HWND)*((_QWORD *)this + 15);
  if ( v12 )
  {
    *((_DWORD *)this + 92) = 1;
    CCalendarControl::_SetDates(this, v12);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v11,
      &Properties_CalendarControl_Create_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return (HWND)*((_QWORD *)this + 15);
}
