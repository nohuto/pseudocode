/*
 * XREFs of ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18005A928
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x180058DC0 (--$BasicTypeField@V-$To@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Win.c)
 *     ??$Read@F@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x180059DB8 (--$Read@F@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned short>(__int64 a1, _WORD *a2)
{
  __int64 v3; // rdx
  __int64 v5; // rax
  unsigned __int16 v6; // cx
  char *v7; // rdx
  __int16 v8; // cx
  __int16 v9; // ax

  v3 = *(unsigned int *)(a1 + 32);
  if ( *(unsigned int *)(a1 + 24) <= (unsigned __int64)(v3 + 2) )
  {
    LOBYTE(v5) = bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>((bond::InputBuffer *)a1, a2);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 16);
    v6 = *(char *)(v5 + v3);
    v7 = (char *)(v5 + v3 + 1);
    *a2 = v6 & 0x7F;
    if ( v6 >= 0x80u )
    {
      LOWORD(v5) = *v7++;
      v8 = v6 & 0x7F | ((v5 & 0x7F) << 7);
      *a2 = v8;
      if ( (unsigned __int16)v5 >= 0x80u )
      {
        v9 = *v7;
        LODWORD(v7) = (_DWORD)v7 + 1;
        LOWORD(v5) = v8 | (v9 << 14);
        *a2 = v5;
      }
    }
    *(_DWORD *)(a1 + 32) = (_DWORD)v7 - *(_DWORD *)(a1 + 16);
  }
  return v5;
}
