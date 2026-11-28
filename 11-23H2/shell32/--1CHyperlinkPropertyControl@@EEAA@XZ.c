/*
 * XREFs of ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1803E2E4C
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@EEAAPEAXI@Z @ 0x1803E3270 (--_ECHyperlinkPropertyControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CHyperlinkPropertyControl::~CHyperlinkPropertyControl(CHyperlinkPropertyControl *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CHyperlinkPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CHyperlinkPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CHyperlinkPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CHyperlinkPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CHyperlinkPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CHyperlinkPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CHyperlinkPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CHyperlinkPropertyControl::`vftable';
  *((_DWORD *)this + 49) = 1000;
  *((_DWORD *)this + 88) = 1;
  CoTaskMemFree(*((LPVOID *)this + 43));
  v2 = (HWND)*((_QWORD *)this + 42);
  if ( v2 )
  {
    *((_QWORD *)this + 42) = 0LL;
    DestroyWindow(v2);
  }
  v3 = *((_QWORD *)this + 46);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 46) + 16LL))(*((_QWORD *)this + 46));
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
