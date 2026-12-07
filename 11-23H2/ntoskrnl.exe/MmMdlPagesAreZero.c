/*
 * XREFs of MmMdlPagesAreZero
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL MmMdlPagesAreZero(PMDL Mdl)
{
  PMDL v1; // r8
  unsigned int v2; // edx
  unsigned __int64 v3; // r9
  LOGICAL result; // eax

  if ( (Mdl->MdlFlags & 0x4002) != 0x4002 )
  {
    return 0;
  }
  v1 = Mdl + 1;
  v2 = 0;
  v3 = (((LODWORD(Mdl->StartVa) + Mdl->ByteOffset) & 0xFFF) + (unsigned __int64)Mdl->ByteCount + 4095) >> 12;
  result = 1;
  if ( v3 )
  {
    while ( v1->Next == (struct _MDL *)qword_140C697D0 )
    {
      ++v2;
      v1 = (PMDL)((char *)v1 + 8);
      if ( v2 >= v3 )
      {
        return result;
      }
    }
    return 0;
  }
  return result;
}
