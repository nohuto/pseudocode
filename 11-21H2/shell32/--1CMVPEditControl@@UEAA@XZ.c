/*
 * XREFs of ??1CMVPEditControl@@UEAA@XZ @ 0x18039A514
 * Callers:
 *     ??_GCMVPEditControl@@UEAAPEAXI@Z @ 0x18039A930 (--_GCMVPEditControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIMultipleValues@@@@YAXPEAPEAUIMultipleValues@@@Z @ 0x18039A2BC (--$SafeRelease@UIMultipleValues@@@@YAXPEAPEAUIMultipleValues@@@Z.c)
 */

void __fastcall CMVPEditControl::~CMVPEditControl(CMVPEditControl *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  HWND v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &CMVPEditControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMVPEditControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CMVPEditControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CMVPEditControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CMVPEditControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CMVPEditControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CMVPEditControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CMVPEditControl::`vftable';
  *((_DWORD *)this + 84) = 1000;
  *((_BYTE *)this + 704) |= 8u;
  v2 = (HWND)*((_QWORD *)this + 45);
  if ( v2 )
  {
    *((_QWORD *)this + 45) = 0LL;
    DestroyWindow(v2);
  }
  v3 = (HWND)*((_QWORD *)this + 44);
  if ( v3 )
  {
    *((_QWORD *)this + 44) = 0LL;
    DestroyWindow(v3);
  }
  v4 = (HWND)*((_QWORD *)this + 43);
  if ( v4 )
  {
    *((_QWORD *)this + 43) = 0LL;
    DestroyWindow(v4);
  }
  SafeRelease<IUnknown>((__int64 *)this + 46);
  SafeRelease<IUnknown>((__int64 *)this + 47);
  SafeRelease<IMultipleValues>((__int64 *)this + 48);
  v5 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  CoTaskMemFree(*((LPVOID *)this + 58));
  CoTaskMemFree(*((LPVOID *)this + 81));
  CoTaskMemFree(*((LPVOID *)this + 82));
  CoTaskMemFree(*((LPVOID *)this + 78));
  CoTaskMemFree(*((LPVOID *)this + 80));
  CoTaskMemFree(*((LPVOID *)this + 73));
  CoTaskMemFree(*((LPVOID *)this + 75));
  LocalFree(*((HLOCAL *)this + 55));
  LocalFree(*((HLOCAL *)this + 53));
  LocalFree(*((HLOCAL *)this + 87));
  CloseThemeData(*((HTHEME *)this + 60));
  v7 = *((_QWORD *)this + 57);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 16LL))(*((_QWORD *)this + 57));
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
