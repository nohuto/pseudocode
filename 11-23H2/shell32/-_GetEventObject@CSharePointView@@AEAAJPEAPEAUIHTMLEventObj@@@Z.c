/*
 * XREFs of ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x18056C880
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18056D324 (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18056D5BC (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056C7BC (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSharePointView::_GetEventObject(CSharePointView *this, struct IHTMLEventObj **a2)
{
  int Document; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  Document = CSharePointView::_GetDocument(this, (const struct _GUID *)a2, &v6);
  if ( Document >= 0 )
  {
    Document = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v6 + 864LL))(v6, &v5);
    if ( Document >= 0 && v5 )
    {
      Document = (*(__int64 (__fastcall **)(__int64, struct IHTMLEventObj **))(*(_QWORD *)v5 + 424LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)Document;
}
