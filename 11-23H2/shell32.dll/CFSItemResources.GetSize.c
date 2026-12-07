/*
 * XREFs of ?GetSize@CFSItemResources@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResources::GetSize(CFSItemResources *this, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rax

  if ( (*((_BYTE *)this + 44) & 0x10) == 0 || (*((_BYTE *)this + 48) & 0x10) != 0 )
  {
    v2 = *((_QWORD *)this + 8);
  }
  else
  {
    v2 = 0LL;
  }
  *a2 = v2;
  return 0LL;
}
