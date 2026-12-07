/*
 * XREFs of SdbpMatchBios
 * Callers:
 *     SdbpCheckKObject
 * Callees:
 *     SdbFindFirstTag
 *     SdbpMatchDeviceDWORD
 *     SdbpMatchDeviceString
 */

__int64 __fastcall SdbpMatchBios(_RTL_RUN_ONCE *a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int FirstTag; // eax
  unsigned int v7; // esi

  v5 = 0;
  FirstTag = SdbFindFirstTag((__int64)a1, a2, 28704);
  v7 = FirstTag;
  if ( FirstTag )
  {
    if ( (unsigned int)SdbpMatchDeviceString(a1, *(const wchar_t **)a3, FirstTag, 24613) )
    {
      return (unsigned int)SdbpMatchDeviceDWORD((__int64)a1, *(_DWORD *)(a3 + 40), v7, 0x4037u, 0x4038u, 0x4039u) != 0;
    }
  }
  else
  {
    return 1;
  }
  return v5;
}
