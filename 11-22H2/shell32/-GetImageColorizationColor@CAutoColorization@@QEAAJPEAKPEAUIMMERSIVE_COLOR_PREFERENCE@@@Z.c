/*
 * XREFs of ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801D9614
 * Callers:
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180604EE0 (-GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1800B5A8C (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 */

__int64 __fastcall CAutoColorization::GetImageColorizationColor(
        CAutoColorization *this,
        unsigned int *a2,
        struct IMMERSIVE_COLOR_PREFERENCE *a3)
{
  unsigned int v6; // edi

  *a2 = 0;
  *(_QWORD *)a3 = 0LL;
  v6 = -2147467259;
  if ( *((_BYTE *)this + 17) && CAutoColorization::s_AutoColorEnabled() )
  {
    v6 = 0;
    *a2 = *(_DWORD *)this;
    *(_QWORD *)a3 = *((_QWORD *)this + 1);
    *((_BYTE *)this + 17) = 0;
  }
  return v6;
}
