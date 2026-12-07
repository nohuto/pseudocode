/*
 * XREFs of ?HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z
 * Callers:
 *     ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DIBSectionUtil::HasAlpha(unsigned int a1, unsigned int a2, const struct tagRGBQUAD *a3)
{
  BOOL v3; // r9d
  unsigned __int64 v4; // r10
  unsigned int v5; // eax
  BYTE *p_rgbReserved; // rcx

  v3 = 0;
  v4 = a2 * (unsigned __int64)a1;
  if ( v4 <= 0xFFFFFFFF )
  {
    v5 = 0;
    if ( (_DWORD)v4 )
    {
      p_rgbReserved = &a3->rgbReserved;
      do
      {
        if ( v3 )
        {
          break;
        }
        v3 = *p_rgbReserved != 0;
        ++v5;
        p_rgbReserved += 4;
      }
      while ( v5 < (unsigned int)v4 );
    }
  }
  return v3;
}
