/*
 * XREFs of ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z
 * Callers:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<_AdapterInfo>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(32, 3);
  *a1 = v2;
  return v2 != 0LL;
}
