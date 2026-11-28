/*
 * XREFs of ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z @ 0x180307D94
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1803089F0 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x180307580 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?Init@CDeviceEventInfo@@IEAAJAEBU_GUID@@PEBGH11@Z @ 0x180309134 (-Init@CDeviceEventInfo@@IEAAJAEBU_GUID@@PEBGH11@Z.c)
 */

__int64 __fastcall CDeviceEventInfo::CreateInstance(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        struct CDeviceEventInfo **a6)
{
  int v10; // edi
  CDeviceEventInfo *v11; // rbx

  v10 = -2147024882;
  v11 = (CDeviceEventInfo *)operator new(0x38uLL);
  if ( v11 )
  {
    *(_QWORD *)v11 = &CDeviceEventInfo::`vftable';
    v10 = CDeviceEventInfo::Init(v11, a1, a2, a3, a4, a5);
    if ( v10 < 0 )
      CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v11, 1);
    else
      *a6 = v11;
  }
  return (unsigned int)v10;
}
