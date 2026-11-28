/*
 * XREFs of ?v_ExpandNow@CMVPEditControl@@EEAAXPEAUHWND__@@H@Z @ 0x180424C20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMVPEditControl::v_ExpandNow(CMVPEditControl *this, HWND a2, int a3)
{
  unsigned int v4; // ecx
  char v5; // al
  __int64 v6; // rcx

  v4 = *((unsigned __int8 *)this + 705);
  if ( ((v4 >> 1) & 1) != (a3 != 0) )
  {
    v5 = v4 & 0xFD | (a3 != 0 ? 2 : 0);
    v6 = *((_QWORD *)this + 10);
    *((_BYTE *)this + 705) = v5;
    if ( v6 )
    {
      *((_BYTE *)this + 704) |= 0x10u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
      if ( (*((_BYTE *)this + 705) & 2) != 0 )
      {
        PostMessageW(
          *((HWND *)this + 43),
          0x401u,
          *((_DWORD *)this + 168) - *((_DWORD *)this + 166),
          *((_DWORD *)this + 169) - *((_DWORD *)this + 167));
      }
      else
      {
        SendMessageW(*((HWND *)this + 44), 0x460u, 1uLL, 0LL);
        SendMessageW(*((HWND *)this + 44), 0xB7u, 0LL, 0LL);
      }
      *((_BYTE *)this + 704) &= ~0x10u;
    }
  }
}
