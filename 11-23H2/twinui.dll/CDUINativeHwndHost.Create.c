/*
 * XREFs of ?Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z
 * Callers:
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 */

__int64 __fastcall CDUINativeHwndHost::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        HINSTANCE a5,
        struct CDUINativeHwndHost **a6)
{
  struct CDUINativeHwndHost **v6; // rsi
  DirectUI::NativeHWNDHost *v7; // rax
  DirectUI::NativeHWNDHost *v8; // rbx
  HINSTANCE v9; // rcx
  int v10; // edi
  HWND HWND; // rax
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+38h] [rbp-40h]
  __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-18h]
  int pvAttribute; // [rsp+98h] [rbp+20h] BYREF

  pvAttribute = a4;
  v6 = a6;
  *a6 = 0LL;
  v7 = (DirectUI::NativeHWNDHost *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::NativeHWNDHost::NativeHWNDHost((__int64)v7);
    v9 = a5;
    *((_QWORD *)v8 + 6) = 0LL;
    LODWORD(v19) = 22;
    LODWORD(v18) = 0x80000000;
    LODWORD(v17) = 134742024;
    LODWORD(v16) = 0;
    LODWORD(v15) = 0;
    LODWORD(v14) = 60;
    LODWORD(v13) = 50;
    *(_QWORD *)v8 = &CDUINativeHwndHost::`vftable';
    v10 = DirectUI::NativeHWNDHost::Initialize(
            (__int64)v8,
            0LL,
            0LL,
            0LL,
            0LL,
            v13,
            v14,
            v15,
            v16,
            v17,
            v18,
            (__int64)v9,
            v19);
    if ( v10 < 0 )
    {
      DirectUI::NativeHWNDHost::Destroy(v8);
    }
    else
    {
      *v6 = v8;
      pvAttribute = 1;
      HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)v8);
      DwmSetWindowAttribute(HWND, 0xCu, &pvAttribute, 4u);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
