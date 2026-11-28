/*
 * XREFs of ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x180425610
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x180171280 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorGlobalVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rdx
  struct DirectUI::Element *v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Ch] BYREF

  v3 = 1;
  if ( *((_QWORD *)this + 13) )
  {
    if ( a2->message == 262 && LOWORD(a2->wParam) > 0x20u )
    {
      v4 = (unsigned __int16)CharUpperW((LPWSTR)LOWORD(a2->wParam));
      v5 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
      v7 = 0LL;
      v8 = 0;
      v9 = 0;
      DirectUI::HWNDElement::FindShortcut(v4, v5, &v7, &v8, &v9, 1);
      if ( v7 )
      {
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 168LL))(v7);
        if ( !v8 )
          (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 296LL))(v7);
        return 0;
      }
    }
  }
  return v3;
}
