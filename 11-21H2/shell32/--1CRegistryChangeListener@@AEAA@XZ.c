/*
 * XREFs of ??1CRegistryChangeListener@@AEAA@XZ @ 0x1800EC3F4
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800B4960 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     WINRT_IMPL_CloseHandle @ 0x18010AD35 (WINRT_IMPL_CloseHandle.c)
 */

void __fastcall CRegistryChangeListener::~CRegistryChangeListener(CRegistryChangeListener *this)
{
  void *v2; // rcx
  HKEY v3; // rcx
  _TP_WORK *v4; // rcx

  *(_QWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    WINRT_IMPL_CloseHandle(v2);
  v3 = (HKEY)*((_QWORD *)this + 4);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (_TP_WORK *)*((_QWORD *)this + 8);
  if ( v4 )
    CloseThreadpoolWork(v4);
  CoTaskMemFree(*((LPVOID *)this + 10));
}
