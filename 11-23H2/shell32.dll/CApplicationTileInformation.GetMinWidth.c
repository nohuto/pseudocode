/*
 * XREFs of ?GetMinWidth@CApplicationTileInformation@@UEAAJPEAW4APPLICATION_VIEW_MIN_WIDTH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetMinWidth(
        CApplicationTileInformation *this,
        enum APPLICATION_VIEW_MIN_WIDTH *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  *(_DWORD *)a2 = 0;
  if ( *((_BYTE *)this + 108) )
  {
    *(_DWORD *)a2 = *((_DWORD *)this + 26);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return v2;
}
