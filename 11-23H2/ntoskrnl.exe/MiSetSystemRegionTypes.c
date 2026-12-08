/*
 * XREFs of MiSetSystemRegionTypes
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     MiConvertAssignedRegionToVaType
 */

unsigned __int64 MiSetSystemRegionTypes()
{
  unsigned int v0; // r8d
  __int64 *v1; // r9
  unsigned __int64 v2; // r11
  char v3; // al
  __int64 v4; // rdx
  unsigned __int64 i; // r10
  unsigned __int64 result; // rax

  v0 = 0;
  v1 = qword_140C6A5A0;
  v2 = (unsigned __int64)MiState;
  do
  {
    if ( v0 != 5 || *(v1 - 1) )
    {
      v3 = MiConvertAssignedRegionToVaType(v0);
      for ( i = (unsigned __int64)*v1 >> 39; i; --i )
      {
        *(_BYTE *)(v4 + v2 + 20312) = v3;
        v4 = (unsigned int)(v4 + 1);
      }
    }
    ++v0;
    v1 += 2;
  }
  while ( v0 < 0xF );
  result = ((v2 >> 39) & 0x1FF) - 256;
  *(_BYTE *)((unsigned int)result + v2 + 20312) = 12;
  return result;
}
