/*
 * XREFs of ?ProbeAndReadDesignVector@@YAKPEAUtagDESIGNVECTOR@@0@Z
 * Callers:
 *     NtGdiAddFontResourceW
 *     NtGdiRemoveFontResourceW
 * Callees:
 *     memmove
 */

__int64 __fastcall ProbeAndReadDesignVector(struct tagDESIGNVECTOR *a1, struct tagDESIGNVECTOR *a2)
{
  struct tagDESIGNVECTOR *v2; // rax
  DWORD dvNumAxes; // eax
  unsigned int v5; // ebx
  const void *dvValues; // rdx
  LONG *v7; // rcx

  v2 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v2 = (struct tagDESIGNVECTOR *)MmUserProbeAddress;
  }
  *(_QWORD *)&a1->dvReserved = *(_QWORD *)&v2->dvReserved;
  dvNumAxes = a1->dvNumAxes;
  if ( dvNumAxes > 0x10 )
  {
    return 0LL;
  }
  v5 = 4 * dvNumAxes + 8;
  if ( dvNumAxes )
  {
    dvValues = a2->dvValues;
    v7 = a1->dvValues;
    if ( (unsigned __int64)dvValues >= MmUserProbeAddress )
    {
      dvValues = (const void *)MmUserProbeAddress;
    }
    memmove(v7, dvValues, 4 * dvNumAxes);
  }
  return v5;
}
