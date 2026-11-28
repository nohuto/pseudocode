/*
 * XREFs of ?Begin@CProgressDialog@@UEAAJW4_SPACTION@@K@Z @ 0x180052950
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x180052A2C (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x18005A000 (-SetTitle@CProgressDialog@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialog::Begin(CProgressDialog *this, enum _SPACTION a2, unsigned int a3)
{
  __int64 v4; // rsi
  int v6; // edi
  HWND v7; // rcx
  UINT v9; // edx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v4 = a2;
  if ( *((_DWORD *)this + 36) || !*((_DWORD *)this + 35) || *((_DWORD *)this + 34) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    if ( !*((_QWORD *)this + 7) )
      IUnknown_GetWindow(*((IUnknown **)this + 2), (HWND *)this + 7);
    v6 = CProgressDialog::_BeginAction((CProgressDialog *)((char *)this - 40), a3);
    if ( v6 >= 0 )
    {
      v7 = (HWND)*((_QWORD *)this + 8);
      *((_DWORD *)this + 33) = v4;
      PostMessageW(v7, 0x8004u, 0LL, 0LL);
      if ( !*((_QWORD *)this + 25) )
      {
        v9 = *((_DWORD *)&unk_180744D78 + 4 * v4);
        if ( v9 != -1 )
        {
          LoadStringW(g_hinst, v9, Buffer, 64);
          return (unsigned int)CProgressDialog::SetTitle((CProgressDialog *)((char *)this - 32), Buffer);
        }
      }
    }
  }
  return (unsigned int)v6;
}
