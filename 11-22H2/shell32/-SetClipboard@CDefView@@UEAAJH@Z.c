/*
 * XREFs of ?SetClipboard@CDefView@@UEAAJH@Z @ 0x180374E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetClipboard(CDefView *this, int a2)
{
  __int64 v3; // rcx
  HWND v4; // rax

  if ( a2 && (*((_BYTE *)this + 840) & 8) == 0 )
  {
    v3 = *((_QWORD *)this + 155);
    if ( v3 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 352LL))(v3, 1LL) )
      *((_DWORD *)this + 210) |= 4u;
    if ( (*((_BYTE *)this + 840) & 4) != 0 )
    {
      v4 = SetClipboardViewer(*((HWND *)this + 84));
      *((_DWORD *)this + 210) |= 8u;
      *((_QWORD *)this + 109) = v4;
    }
  }
  return 0LL;
}
