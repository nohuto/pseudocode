/*
 * XREFs of ?Skip@CFSItemResourcesEnum@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResourcesEnum::Skip(CFSItemResourcesEnum *this, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r9d
  unsigned int *v4; // rdx
  unsigned int v5; // r8d

  v2 = 0;
  v3 = a2 + *((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = v3;
  v4 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = *v4;
  }
  else
  {
    v5 = 0;
  }
  if ( v3 > v5 )
  {
    if ( v4 )
    {
      v2 = *v4;
    }
    *((_DWORD *)this + 6) = v2;
  }
  return 0LL;
}
