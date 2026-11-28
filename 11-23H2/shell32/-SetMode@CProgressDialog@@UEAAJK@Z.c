/*
 * XREFs of ?SetMode@CProgressDialog@@UEAAJK@Z @ 0x1804D0A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialog::SetMode(CProgressDialog *this, unsigned int a2)
{
  unsigned int v4; // ebp
  int v5; // eax
  int v6; // r14d
  LPARAM v7; // rsi
  __int64 v8; // rax
  _BYTE *v9; // r9
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-40h] BYREF

  v4 = -2147418113;
  if ( !*((_DWORD *)this + 44) )
    return v4;
  v5 = *((_DWORD *)this + 42);
  v6 = 0;
  v4 = 0;
  v7 = 0LL;
  if ( a2 == v5 )
    goto LABEL_17;
  if ( (((unsigned __int8)a2 ^ (unsigned __int8)v5) & 8) != 0 )
  {
    PostMessageW(*((HWND *)this + 13), 0x8006u, a2, 0LL);
    v8 = **((_QWORD **)this + 10);
    if ( (a2 & 8) != 0 )
      (*(void (**)(void))(v8 + 88))();
    else
      (*(void (**)(void))(v8 + 96))();
  }
  if ( ((*((_BYTE *)this + 168) ^ (unsigned __int8)a2) & 2) != 0 )
  {
    v6 = 1;
    if ( (a2 & 2) == 0 )
      v7 = 1LL;
  }
  if ( ((*((_BYTE *)this + 168) ^ (unsigned __int8)a2) & 4) == 0 )
  {
    *((_DWORD *)this + 42) = a2;
LABEL_17:
    PostMessageW(*((HWND *)this + 13), 0x8003u, 0LL, v7);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10));
      SendMessageW(*((HWND *)this + 13), 0x800Bu, 0LL, 0LL);
    }
    return v4;
  }
  if ( (a2 & 4) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**((_QWORD **)this + 10) + 32LL))(
           *((_QWORD *)this + 10),
           v12,
           v11);
    v9 = v11;
  }
  else
  {
    v9 = 0LL;
  }
  SendMessageW(*((HWND *)this + 13), 0x800Cu, 0LL, (LPARAM)v9);
  SendMessageW(*((HWND *)this + 13), 0x800Du, 0LL, 0LL);
  *((_DWORD *)this + 42) = a2;
  v6 = 1;
  if ( (v4 & 0x80000000) == 0 )
    goto LABEL_17;
  return v4;
}
