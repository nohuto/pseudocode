/*
 * XREFs of Compute_nonsplit_overhead @ 0x1C002BB7C
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C002B17C (Allocate_time_for_endpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_nonsplit_overhead(__int64 a1)
{
  int v1; // edx
  int v2; // eax
  int v3; // ecx

  v1 = *(_DWORD *)(a1 + 8);
  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL);
  if ( (v1 & 0x60) == 0x40 )
  {
    v3 = v1 << 28 >> 28;
    if ( (v1 & 0x10) != 0 )
    {
      if ( v3 == 3 )
        return (unsigned int)(v2 + 38);
      else
        return (unsigned int)(v2 + 45);
    }
    else if ( v3 == 3 )
    {
      return (unsigned int)(v2 + 18);
    }
    else
    {
      return (unsigned int)(v2 + 25);
    }
  }
  else if ( (v1 & 0x60) == 0x20 )
  {
    if ( (v1 & 0xF) == 3 )
      return (unsigned int)(v2 + 9);
    else
      return (unsigned int)(v2 + 13);
  }
  else
  {
    return (unsigned int)(v2 + 117);
  }
}
