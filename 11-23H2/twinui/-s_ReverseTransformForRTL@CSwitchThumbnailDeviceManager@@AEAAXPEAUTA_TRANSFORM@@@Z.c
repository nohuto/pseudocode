/*
 * XREFs of ?s_ReverseTransformForRTL@CSwitchThumbnailDeviceManager@@AEAAXPEAUTA_TRANSFORM@@@Z @ 0x1802067F8
 * Callers:
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x180206118 (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::s_ReverseTransformForRTL(
        CSwitchThumbnailDeviceManager *this,
        struct TA_TRANSFORM *a2)
{
  float v2; // xmm1_4
  float v3; // xmm0_4

  if ( *((_BYTE *)this + 258) )
  {
    if ( *(_DWORD *)a2 == 260 )
    {
      v2 = *((float *)a2 + 6) * -1.0;
      *((float *)a2 + 9) = *((float *)a2 + 9) * -1.0;
      v3 = 1.0 - *((float *)a2 + 11);
      *((float *)a2 + 6) = v2;
      *((float *)a2 + 11) = v3;
    }
  }
}
