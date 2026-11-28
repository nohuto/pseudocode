/*
 * XREFs of ?GetFlags@CLibrarySimpleRibbonCommand@@UEAAJPEAK@Z @ 0x18061E730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::GetFlags(CLibrarySimpleRibbonCommand *this, unsigned int *a2)
{
  if ( *((_DWORD *)this + 4) == 4
    || *((_DWORD *)this + 4) == 5
    || *((_DWORD *)this + 4) == 6
    || *((_DWORD *)this + 4) == 7 )
  {
    *a2 = 1;
  }
  else if ( *((_DWORD *)this + 4) == 8
         || *((_DWORD *)this + 4) == 9
         || *((_DWORD *)this + 4) == 10
         || (unsigned int)(*((_DWORD *)this + 4) - 11) < 2 )
  {
    *a2 = 512;
  }
  else
  {
    *a2 = 0;
  }
  return 0LL;
}
