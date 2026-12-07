/*
 * XREFs of ?ProcessSurfaceUpdate@CGlobalCompositionSurfaceInfo@@UEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 *     McTemplateU0nxxxqqxqqqqqqqqtx_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::ProcessSurfaceUpdate(
        CGlobalCompositionSurfaceInfo *this,
        const struct CSM_SURFACE_UPDATE_ *a2)
{
  unsigned int v5; // r11d
  int v6; // [rsp+30h] [rbp-78h]
  int v7; // [rsp+60h] [rbp-48h]
  int v8; // [rsp+80h] [rbp-28h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    v5 = *((_DWORD *)a2 + 52);
    McTemplateU0nxxxqqxqqqqqqqqtx_EventWriteTransfer(
      *((unsigned int *)a2 + 7),
      (v5 >> 2) & 1,
      (v5 >> 3) & 1,
      (__int64)a2 + 4,
      *((_QWORD *)a2 + 2),
      *((_DWORD *)a2 + 7),
      v6,
      (v5 & 0x10) != 0,
      *((_DWORD *)a2 + 18),
      *((_QWORD *)a2 + 10),
      (v5 & 4) != 0,
      (v5 & 8) != 0,
      v7,
      *((_DWORD *)a2 + 29),
      *((_DWORD *)this + 70) >= 3,
      *((_DWORD *)a2 + 27),
      v8,
      *((_DWORD *)a2 + 6),
      *(_DWORD *)a2 == 2);
  }
  return CGlobalCompositionSurfaceInfo::ProcessSurfaceUpdateInternal(this, a2);
}
