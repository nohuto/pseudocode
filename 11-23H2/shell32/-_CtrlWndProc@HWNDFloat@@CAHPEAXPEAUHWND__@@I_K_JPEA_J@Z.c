/*
 * XREFs of ?_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x1801CE890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z @ 0x180517654 (-GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z.c)
 */

__int64 __fastcall HWNDFloat::_CtrlWndProc(
        HWNDFloat *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5,
        __int64 *a6)
{
  struct HGADGET__ *v9; // rax
  int v11; // eax
  LONG_PTR v12; // rax
  LPUNKNOWN v13; // rcx
  struct HGADGET__ *DisplayNode; // rax
  LPUNKNOWN punk; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 <= 0x101 )
  {
    switch ( a3 )
    {
      case 0x101u:
        goto LABEL_8;
      case 2u:
        *((_QWORD *)this + 26) = 0LL;
        *((_QWORD *)this + 28) = 0LL;
        return 0LL;
      case 7u:
        if ( (*((_BYTE *)this + 300) & 4) == 0 )
          (*(void (__fastcall **)(HWNDFloat *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
        return 0LL;
    }
    if ( a3 != 8 )
    {
      if ( a3 != 61 )
      {
        if ( a3 == 256 )
          goto LABEL_8;
        return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this
                                                                                                  + 376LL))(
                 this,
                 a3,
                 a4,
                 a5,
                 a6) != 0;
      }
      *a6 = 0LL;
      v16[0] = 0;
      if ( (int)UiaOnGetObject(this, a4, a5, v16, a6) >= 0 && v16[0] )
        return 1LL;
      if ( (((_DWORD)a5 + 4) & 0xFFFFFFFB) == 0 )
      {
        punk = 0LL;
        v11 = (_DWORD)a5
            ? HWNDFloat::GetAccessibleImpl(this, (struct IAccessible **)&punk, 0)
            : (*(unsigned __int64 (__fastcall **)(HWNDFloat *, LPUNKNOWN *))(*(_QWORD *)this + 288LL))(this, &punk);
        if ( v11 >= 0 )
        {
          v12 = LresultFromObject(&IID_IAccessible, a4, punk);
          v13 = punk;
          *a6 = v12;
          ((void (__fastcall *)(LPUNKNOWN))v13->lpVtbl->Release)(v13);
          return 1LL;
        }
      }
      return 0LL;
    }
LABEL_29:
    if ( (*((_BYTE *)this + 300) & 4) == 0 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      ForwardGadgetMessage(DisplayNode, a3, a4, a5, a6);
    }
    return 0LL;
  }
  if ( a3 == 258 || a3 == 260 || a3 == 261 || a3 == 262 )
  {
LABEL_8:
    if ( (*((_BYTE *)this + 300) & 4) == 0 )
    {
      v9 = DirectUI::Element::GetDisplayNode(this);
      return ForwardGadgetMessage(v9, a3, a4, a5, a6);
    }
    return 0LL;
  }
  if ( a3 == 533 )
    goto LABEL_29;
  return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
           this,
           a3,
           a4,
           a5,
           a6) != 0;
}
