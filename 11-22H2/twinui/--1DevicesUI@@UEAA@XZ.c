/*
 * XREFs of ??1DevicesUI@@UEAA@XZ @ 0x180434F58
 * Callers:
 *     ??_GDevicesUI@@UEAAPEAXI@Z @ 0x180435080 (--_GDevicesUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B5C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180100448 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??1CCollapsibleDeviceList@@QEAA@XZ @ 0x180434F28 (--1CCollapsibleDeviceList@@QEAA@XZ.c)
 */

void __fastcall DevicesUI::~DevicesUI(DevicesUI *this)
{
  CCollapsibleDeviceList *v1; // rdi
  void **v3; // rdi

  v1 = (CCollapsibleDeviceList *)*((_QWORD *)this + 56);
  *(_QWORD *)this = &DevicesUI::`vftable'{for `FlowUIBase'};
  *((_QWORD *)this + 55) = &DevicesUI::`vftable'{for `IDeviceElementNotify'};
  if ( v1 )
  {
    CCollapsibleDeviceList::~CCollapsibleDeviceList(v1);
    operator delete(v1);
    *((_QWORD *)this + 56) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 760);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 94);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 93);
  v3 = (void **)*((_QWORD *)this + 92);
  *((_QWORD *)this + 92) = 0LL;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    operator delete(v3[1]);
    operator delete(v3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 90);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 89);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 88);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 87);
  FlowUIBase::~FlowUIBase(this);
}
