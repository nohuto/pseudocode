/*
 * XREFs of ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x180073B34
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800720FC (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180073A3C (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetVolumeGUIDFromVolumeName(char *a1, __int64 a2, char *a3)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rax
  signed __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int16 v8; // dx

  v3 = -1LL;
  result = 2147500037LL;
  do
    ++v3;
  while ( *(_WORD *)&a3[2 * v3] );
  if ( v3 > 0xB )
  {
    v5 = 39LL;
    v6 = a3 - a1;
    while ( 1 )
    {
      v7 = v5;
      if ( !--v5 )
        break;
      v8 = *(_WORD *)&a1[v6 + 20];
      if ( !v8 )
        break;
      *(_WORD *)a1 = v8;
      a1 += 2;
    }
    *(_WORD *)a1 = 0;
    return v7 == 0 ? 0x8007007A : 0;
  }
  return result;
}
