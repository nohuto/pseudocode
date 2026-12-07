/*
 * XREFs of ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0DeviceHierarchy@@QEAA@XZ
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<DeviceHierarchy,int>(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  DeviceHierarchy *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DeviceHierarchy *)DirectUI::HAllocAndZero((DirectUI *)0x1E8);
  v8 = (__int64)v7;
  if ( v7 )
  {
    DeviceHierarchy::DeviceHierarchy(v7);
    v9 = DirectUI::Element::Initialize(v8, 0LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
