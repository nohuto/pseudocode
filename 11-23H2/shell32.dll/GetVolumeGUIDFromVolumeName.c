/*
 * XREFs of ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall GetVolumeGUIDFromVolumeName(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned int v3; // edx
  unsigned __int64 v4; // rax

  v3 = -2147467259;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a3[v4] );
  if ( v4 > 0xB )
  {
    return (unsigned int)StringCchCopyNW(a1, 0x27uLL, a3 + 10, 0x26uLL);
  }
  return v3;
}
