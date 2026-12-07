/*
 * XREFs of SdbpMatchCpu
 * Callers:
 *     SdbpCheckKObject
 * Callees:
 *     SdbFindFirstTag
 *     SdbpMatchDeviceDWORD
 *     SdbpMatchDeviceString
 */

__int64 __fastcall SdbpMatchCpu(_RTL_RUN_ONCE *a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int FirstTag; // eax
  unsigned int v7; // esi

  v5 = 0;
  FirstTag = SdbFindFirstTag((__int64)a1, a2, 28705);
  v7 = FirstTag;
  if ( FirstTag )
  {
    if ( (unsigned int)SdbpMatchDeviceString(a1, *(const wchar_t **)a3, FirstTag, 24613)
      && (unsigned int)SdbpMatchDeviceDWORD((__int64)a1, *(_DWORD *)(a3 + 32), v7, 0x403Au, 0x403Bu, 0x403Cu) )
    {
      return (unsigned int)SdbpMatchDeviceDWORD((__int64)a1, *(_DWORD *)(a3 + 36), v7, 0x403Du, 0x403Eu, 0x403Fu) != 0;
    }
  }
  else
  {
    return 1;
  }
  return v5;
}
