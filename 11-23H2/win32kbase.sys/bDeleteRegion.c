/*
 * XREFs of bDeleteRegion
 * Callers:
 *     ?vCleanupRegions@@YAXK@Z
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 */

_BOOL8 __fastcall bDeleteRegion(struct HOBJ__ *a1)
{
  BOOL v1; // ebx
  struct HOBJ__ *v3[9]; // [rsp+20h] [rbp-48h] BYREF

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v3, a1, 0, 0);
  v1 = 0;
  if ( v3[0] && !*((_DWORD *)v3[0] + 19) )
  {
    v1 = RGNOBJAPI::bDeleteRGNOBJAPI(v3) != 0;
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v3);
  return v1;
}
