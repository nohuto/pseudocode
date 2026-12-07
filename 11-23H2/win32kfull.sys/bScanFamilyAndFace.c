/*
 * XREFs of ?bScanFamilyAndFace@@YAHPEAVFHOBJ@@000PEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 * Callers:
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVDCOBJ@@PEAKPEAX@Z
 * Callees:
 *     ?bScanFamily@@YAHPEAVFHOBJ@@K0K0KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 */

__int64 __fastcall bScanFamilyAndFace(
        struct FHOBJ *a1,
        struct FHOBJ *a2,
        struct FHOBJ *a3,
        struct FHOBJ *a4,
        const wchar_t ***a5,
        unsigned int a6,
        struct _EFFILTER_INFO *a7,
        WCHAR *a8)
{
  unsigned int v8; // ebx

  v8 = 0;
  if ( (unsigned int)bScanFamily(a3, 0, a1, 0, 0LL, 0, a5, a6, a7, a8) )
  {
    if ( (*a5)[5] == (const wchar_t *)((char *)*a5 + 68) )
    {
      return (unsigned int)bScanFamily(a4, 0, a2, 0, 0LL, 0, a5, a6, a7, a8);
    }
    else
    {
      return 1;
    }
  }
  return v8;
}
