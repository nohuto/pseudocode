/*
 * XREFs of NtfsComputeTrimLimitsForVolume @ 0x1C01B544C
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1C024FA20 (NtfsUpdateTrimLimitsVolumeSetting.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsComputeTrimLimitsForVolume(_DWORD *a1)
{
  int v2; // ecx
  unsigned __int64 v3; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r9

  v2 = 992;
  if ( 16 * (unsigned __int64)(unsigned int)a1[380] - 1 <= 0x3DE )
    v2 = 16 * a1[380];
  if ( a1[382] != v2 )
    a1[382] = v2;
  if ( NtfsMaxTrimTotalSize == -1 )
    LODWORD(v3) = -1;
  else
    LODWORD(v3) = (unsigned int)NtfsMaxTrimTotalSize / a1[89];
  result = (unsigned int)a1[381];
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == -1 )
    {
      if ( a1[1685] == 16 )
        LODWORD(v3) = -1;
    }
    else
    {
      result = (unsigned int)(a1[91] * result);
      v5 = (unsigned int)result;
      if ( ((unsigned int)result <= (unsigned __int64)(unsigned int)NtfsMaxTrimTotalSize
         || NtfsMaxTrimTotalSize == -1
         || a1[1685] == 16
         || (dword_1C00A81B8 & 0x40000000) != 0)
        && (unsigned int)result >= (unsigned __int64)(unsigned int)NtfsMinTrimTotalSize )
      {
        result = (unsigned int)result / (unsigned __int64)(unsigned int)a1[89];
        v3 = v5 / (unsigned int)a1[89];
      }
    }
    a1[383] = v3;
  }
  else
  {
    a1[383] = v3;
  }
  return result;
}
