/*
 * XREFs of ?UIActivate@CAppInstanceView@@UEAAJI@Z @ 0x180304460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::UIActivate(CAppInstanceView *this, int a2)
{
  unsigned int v2; // ebx
  int v3; // edx

  v2 = 0;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 && (unsigned int)(v3 - 1) >= 2 )
      return (unsigned int)-2147467259;
    else
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 39) + 24LL))(*((_QWORD *)this + 39), 1LL);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 39) + 24LL))(*((_QWORD *)this + 39), 0LL, 0LL);
  }
  return v2;
}
