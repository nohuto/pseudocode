/*
 * XREFs of ?bScanFamily@@YAHPEAVFHOBJ@@K0K0KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 * Callers:
 *     ?bScanFamilyAndFace@@YAHPEAVFHOBJ@@000PEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVDCOBJ@@PEAKPEAX@Z
 * Callees:
 *     ?bScanTheList@@YAHPEAVFHOBJ@@KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 */

__int64 __fastcall bScanFamily(
        struct FHOBJ *a1,
        int a2,
        struct FHOBJ *a3,
        int a4,
        struct FHOBJ *a5,
        unsigned int a6,
        const wchar_t ***a7,
        unsigned int a8,
        struct _EFFILTER_INFO *a9,
        WCHAR *a10)
{
  unsigned int v10; // ebx

  v10 = 0;
  if ( (!a1 || (unsigned int)bScanTheList(a1, a2, a7, a8, a9, a10))
    && (!a3 || (unsigned int)bScanTheList(a3, a4, a7, a8, a9, a10))
    && (!a5 || (unsigned int)bScanTheList(a5, a6, a7, a8, a9, a10)) )
  {
    return 1;
  }
  return v10;
}
