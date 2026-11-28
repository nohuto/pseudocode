/*
 * XREFs of ?GetVolumeLabel@CShellDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x180395D30
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180026B20 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetVolumeLabel(
        CShellDriveProps *this,
        unsigned __int16 *a2,
        UINT a3,
        int *a4,
        unsigned int *a5)
{
  HRESULT result; // eax
  __int64 v7; // rcx

  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  result = DisplayNameOfW(*((_QWORD *)this + 4), *((const ITEMIDLIST **)this + 5), 1LL, a2, a3);
  if ( result >= 0 && a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    *a5 = v7;
  }
  return result;
}
