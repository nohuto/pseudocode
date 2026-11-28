/*
 * XREFs of ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180409748
 * Callers:
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x1804095EC (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x18040AB40 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?ElevationRequired@@YA_NXZ @ 0x1804096E0 (-ElevationRequired@@YA_NXZ.c)
 */

char __fastcall ElevationRequiredForTypes(char a1)
{
  char result; // al

  if ( (a1 & 4) != 0 )
    return 1;
  result = 0;
  if ( (a1 & 3) != 0 )
    return ElevationRequired();
  return result;
}
