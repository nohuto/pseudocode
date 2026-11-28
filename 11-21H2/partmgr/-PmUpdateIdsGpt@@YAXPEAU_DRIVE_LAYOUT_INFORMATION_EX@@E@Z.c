/*
 * XREFs of ?PmUpdateIdsGpt@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00275D4
 * Callers:
 *     PmUpdateIds @ 0x1C0027850 (PmUpdateIds.c)
 * Callees:
 *     ?PmUuidCreate@@YAXPEAU_GUID@@@Z @ 0x1C00277F4 (-PmUuidCreate@@YAXPEAU_GUID@@@Z.c)
 */

void __fastcall PmUpdateIdsGpt(struct _DRIVE_LAYOUT_INFORMATION_EX *a1, char a2)
{
  _DRIVE_LAYOUT_INFORMATION_EX::$E2E3D8483D032B54611BEB6ADCC46344 *p_Mbr; // rdi
  __int64 v5; // r15
  __int64 v6; // rax
  DWORD PartitionCount; // edx
  __int64 i; // rsi
  struct _GUID *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 j; // rcx
  __int64 v13; // r8
  _OWORD Buffer[3]; // [rsp+20h] [rbp-48h] BYREF

  p_Mbr = (_DRIVE_LAYOUT_INFORMATION_EX::$E2E3D8483D032B54611BEB6ADCC46344 *)&a1->Mbr;
  memset(Buffer, 0, 40);
  v5 = *((_QWORD *)PmControlObject + 8);
  if ( a2 )
    goto LABEL_6;
  v6 = *(_QWORD *)&p_Mbr->Mbr - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&p_Mbr->Mbr == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *(_QWORD *)a1->Gpt.DiskId.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v6
    || (*(_OWORD *)((char *)&Buffer[1] + 8) = *(_OWORD *)&p_Mbr->Mbr.Signature,
        RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 296), Buffer)) )
  {
LABEL_6:
    PmUuidCreate((struct _GUID *)p_Mbr);
  }
  PartitionCount = a1->PartitionCount;
  for ( i = 0LL; (unsigned int)i < PartitionCount; i = (unsigned int)(i + 1) )
  {
    v9 = (struct _GUID *)((char *)a1 + 144 * i);
    if ( a2 )
      goto LABEL_22;
    v10 = *(_QWORD *)&v9[6].Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v10 )
      v10 = *(_QWORD *)v9[6].Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v10 )
      goto LABEL_22;
    v11 = *(_QWORD *)&v9[6].Data1 - *(_QWORD *)&p_Mbr->Mbr;
    if ( !v11 )
      v11 = *(_QWORD *)v9[6].Data4 - *(_QWORD *)p_Mbr->Gpt.DiskId.Data4;
    if ( !v11 )
      goto LABEL_22;
    for ( j = (unsigned int)(i + 1); (unsigned int)j < PartitionCount; j = (unsigned int)(j + 1) )
    {
      v13 = *(_QWORD *)&v9[6].Data1 - *(_QWORD *)&a1->PartitionEntry[j].Gpt.PartitionId.Data1;
      if ( !v13 )
        v13 = *(_QWORD *)v9[6].Data4 - *(_QWORD *)a1->PartitionEntry[j].Gpt.PartitionId.Data4;
      if ( !v13 )
        goto LABEL_22;
    }
    *(struct _GUID *)((char *)&Buffer[1] + 8) = v9[6];
    if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 296), Buffer) )
LABEL_22:
      PmUuidCreate(v9 + 6);
    PartitionCount = a1->PartitionCount;
  }
}
