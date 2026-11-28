/*
 * XREFs of LogStagedFeatureUsage @ 0x180062820
 * Callers:
 *     j_LogStagedFeatureUsage @ 0x1800B65F0 (j_LogStagedFeatureUsage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogStagedFeatureUsage(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r9
  void *v4; // rdx
  __int64 result; // rax

  switch ( a3 )
  {
    case 0:
      if ( (byte_180384E00 & 8) == 0 )
        return result;
      v3 = a2;
      v4 = &unk_18034BCA8;
      return sub_1801782D0(a1, v4, (unsigned int)a1, v3);
    case 1:
      if ( (byte_180384E00 & 0x10) == 0 )
        return result;
      v3 = a2;
      v4 = &unk_18034BCC8;
      return sub_1801782D0(a1, v4, (unsigned int)a1, v3);
    case 2:
      if ( (byte_180384E00 & 0x20) == 0 )
        return result;
      v3 = a2;
      v4 = &unk_18034BCD8;
      return sub_1801782D0(a1, v4, (unsigned int)a1, v3);
  }
  if ( a3 == 3 && (byte_180384E00 & 0x40) != 0 )
  {
    v3 = a2;
    v4 = &unk_18034BC90;
    return sub_1801782D0(a1, v4, (unsigned int)a1, v3);
  }
  return result;
}
