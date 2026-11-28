/*
 * XREFs of ?SetOperation@CProgressDialog@@UEAAJW4_SPACTION@@@Z @ 0x180449330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialog::SetOperation(CProgressDialog *this, enum _SPACTION a2)
{
  unsigned int v3; // edi

  v3 = -2147418113;
  if ( *((_DWORD *)this + 44) )
  {
    v3 = 0;
    if ( a2 != *((_DWORD *)this + 43) )
    {
      if ( a2 )
      {
        *((_DWORD *)this + 43) = a2;
        PostMessageW(*((HWND *)this + 13), 0x8003u, 1uLL, 0LL);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10));
        SendMessageW(*((HWND *)this + 13), 0x800Bu, 0LL, 0LL);
      }
    }
  }
  return v3;
}
