/*
 * XREFs of ?UIActivate@CAppInstanceView@@UEAAJI@Z @ 0x18030D230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::UIActivate(CAppInstanceView *this, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) > 2 )
      return (unsigned int)-2147467259;
    else
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 39) + 24LL))(
        *((_QWORD *)this + 39),
        1LL,
        0LL);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 39) + 24LL))(*((_QWORD *)this + 39), 0LL, 0LL);
  }
  return v2;
}
