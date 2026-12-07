/*
 * XREFs of ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z
 * Callers:
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z
 * Callees:
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

struct DirectUI::Element *__fastcall CHWNDView::_FindAppropriateElement(
        CHWNDView *this,
        struct DirectUI::Element *a2,
        HWND a3)
{
  struct DirectUI::Element *AppropriateElement; // rsi
  _DWORD *Children; // r15
  __int64 v7; // rbp
  _QWORD *v8; // r14
  struct DirectUI::Element *v9; // r14
  __int64 v10; // rdi
  unsigned __int8 (__fastcall *v11)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 HWND; // rax
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF

  AppropriateElement = 0LL;
  if ( a2 )
  {
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a2, (__int64)&v17);
    if ( Children )
    {
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= (*Children & 0xFFFFFFFu) )
        {
          break;
        }
        v8 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
        {
          v8 = (_QWORD *)*v8;
        }
        v9 = (struct DirectUI::Element *)v8[v7];
        v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v9 + 280LL))(v9);
        v11 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL);
        ClassInfoPtr = DirectUI::XElement::GetClassInfoPtr();
        if ( v11(v10, ClassInfoPtr) )
        {
          v13 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v9 + 360LL))(v9);
          if ( !(unsigned int)SHIsChildOrSelf(v13, (__int64)a3) )
          {
            AppropriateElement = v9;
          }
        }
        if ( !AppropriateElement )
        {
          v14 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v9 + 280LL))(v9);
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v14 + 80LL))(
                  v14,
                  CDUIView::Class)
            || (HWND = DirectUI::HWNDHost::GetHWND((__int64)v9), (unsigned int)SHIsChildOrSelf(HWND, (__int64)a3)) )
          {
            AppropriateElement = CHWNDView::_FindAppropriateElement(this, v9, a3);
          }
          else
          {
            AppropriateElement = v9;
          }
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( !AppropriateElement );
      DirectUI::Value::Release(v17);
    }
  }
  return AppropriateElement;
}
