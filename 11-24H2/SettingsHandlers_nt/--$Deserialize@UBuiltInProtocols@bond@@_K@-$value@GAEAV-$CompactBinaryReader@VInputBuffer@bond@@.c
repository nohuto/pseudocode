/*
 * XREFs of ??$Deserialize@UBuiltInProtocols@bond@@_K@?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEA_K@Z @ 0x18009D4C0
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18009CCFC (--$BasicTypeField@V-$To@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Win.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z @ 0x18009D67C (--$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z.c)
 */

__int64 __fastcall bond::value<unsigned short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,unsigned __int64>(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int *v2; // r8
  __int64 v4; // r9
  unsigned __int16 v5; // cx
  char *v6; // rdx
  unsigned __int16 v7; // r9
  unsigned __int16 v8; // cx
  __int16 v9; // ax
  __int64 result; // rax

  v2 = *(unsigned int **)a1;
  *(_BYTE *)(a1 + 8) = 0;
  v4 = v2[6];
  if ( v2[4] <= (unsigned __int64)(v4 + 2) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>((bond::InputBuffer *)v2);
    v7 = 0;
  }
  else
  {
    v5 = *(char *)(*(_QWORD *)v2 + v4);
    v6 = (char *)(v4 + *(_QWORD *)v2 + 1LL);
    v7 = v5 & 0x7F;
    if ( v5 >= 0x80u )
    {
      v8 = *v6++;
      v7 |= (v8 & 0x7F) << 7;
      if ( v8 >= 0x80u )
      {
        v9 = *v6;
        LODWORD(v6) = (_DWORD)v6 + 1;
        v7 |= v9 << 14;
      }
    }
    v2[6] = (_DWORD)v6 - *v2;
  }
  result = v7;
  *a2 = v7;
  return result;
}
