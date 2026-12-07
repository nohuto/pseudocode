/*
 * XREFs of ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
        ProjectCharmSession *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx

  v2 = -1;
  v3 = 0LL;
  if ( *((_QWORD *)this + 19) )
  {
    while ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * v3) + 16LL), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 19) )
      {
        return v2;
      }
    }
    return (unsigned int)v3;
  }
  return v2;
}
