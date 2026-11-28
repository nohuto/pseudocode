/*
 * XREFs of ??1CAppInstanceFolder@@UEAA@XZ @ 0x1802F14E4
 * Callers:
 *     ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x1802F1710 (--_GCAppInstanceFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x1802F1470 (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ.c)
 */

void __fastcall CAppInstanceFolder::~CAppInstanceFolder(CAppInstanceFolder *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  CoTaskMemFree(v2);
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>((_QWORD *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
