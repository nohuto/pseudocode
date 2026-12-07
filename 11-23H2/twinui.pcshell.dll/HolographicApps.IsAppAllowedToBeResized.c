/*
 * XREFs of ?IsAppAllowedToBeResized@HolographicApps@@YA_NPEBG@Z
 * Callers:
 *     ?ResizeView@HolographicPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callees:
 *     <none>
 */

char __fastcall HolographicApps::IsAppAllowedToBeResized(HolographicApps *this, const unsigned __int16 *a2)
{
  wchar_t **v3; // rbx

  v3 = &off_180985680;
  while ( (unsigned int)_o__wcsicmp((__int64)this, (__int64)*v3) )
  {
    if ( ++v3 == (wchar_t **)&unk_180985688 )
    {
      return 0;
    }
  }
  return 1;
}
