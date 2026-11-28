/*
 * XREFs of ?SetClipboard@CDefView@@UEAAJH@Z @ 0x180230F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetClipboard(CDefView *this, int a2)
{
  __int64 v3; // rcx
  HWND v4; // rax

  if ( a2 && (*((_BYTE *)this + 784) & 8) == 0 )
  {
    v3 = *((_QWORD *)this + 152);
    if ( v3 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 352LL))(v3, 1LL) )
      *((_DWORD *)this + 196) |= 4u;
    if ( (*((_BYTE *)this + 784) & 4) != 0 )
    {
      v4 = SetClipboardViewer(*((HWND *)this + 77));
      *((_DWORD *)this + 196) |= 8u;
      *((_QWORD *)this + 102) = v4;
    }
  }
  return 0LL;
}
