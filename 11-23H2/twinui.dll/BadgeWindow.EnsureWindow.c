/*
 * XREFs of ?EnsureWindow@BadgeWindow@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ
 * Callees:
 *     ?RegisterWindowClass@BadgeWindow@@AEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BadgeWindow::EnsureWindow(BadgeWindow *this)
{
  __int64 v2; // rcx
  signed int Error; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-78h]
  __int64 v7; // [rsp+28h] [rbp-70h]
  __int64 v8; // [rsp+30h] [rbp-68h]
  __int64 v9; // [rsp+38h] [rbp-60h]
  __int64 v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+70h] [rbp-28h] BYREF
  int *v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v15; // [rsp+A0h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  BadgeWindow::RegisterWindowClass(this);
  LODWORD(v10) = 5;
  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  LODWORD(v7) = 0;
  LODWORD(v6) = 0;
  CreateWindowInBand(
    134217864LL,
    (__int64)L"BadgeWindow",
    (__int64)L"BadgeWindow",
    0x80000000LL,
    v6,
    v7,
    v8,
    v9,
    0LL,
    0LL,
    (__int64)&_ImageBase,
    (__int64)this,
    v10);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    v15 = 1;
    v12 = &v15;
    v11 = 13;
    v13 = 4;
    SetWindowCompositionAttribute(v2, (__int64)&v11);
    return 0LL;
  }
  Error = ResultFromKnownLastError();
  v4 = Error;
  if ( Error < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      350LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)Error);
  }
  return v4;
}
