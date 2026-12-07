/*
 * XREFs of HalpIommuDetermineReservedPciRid
 * Callers:
 *     HalpIommuProcessReservationsInternal
 * Callees:
 *     HalpPciConvertDevicePathToRid
 */

__int64 __fastcall HalpIommuDetermineReservedPciRid(unsigned int *a1)
{
  int v2; // r8d
  unsigned int i; // ebx
  _QWORD *v4; // rdx
  _DWORD *v5; // rcx

  v2 = 0;
  for ( i = 0; i < *a1; ++i )
  {
    v4 = *(_QWORD **)&a1[2 * i + 2];
    v5 = (_DWORD *)*v4;
    if ( *(_DWORD *)*v4 == 1 )
    {
      if ( *((_WORD *)v5 + 7) )
      {
        v2 = HalpPciConvertDevicePathToRid((__int64)(v5 + 2), (__int64)v4);
        if ( v2 < 0 )
        {
          break;
        }
      }
    }
  }
  return (unsigned int)v2;
}
