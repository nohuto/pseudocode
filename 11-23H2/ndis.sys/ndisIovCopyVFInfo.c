/*
 * XREFs of ?ndisIovCopyVFInfo@@YAXPEAU_NDIS_NIC_SWITCH_VF_INFO@@PEAU_NDIS_VF_BLOCK@@@Z
 * Callers:
 *     ?ndisOidPreIovEnumVFs@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     memmove
 *     memset
 */

void __fastcall ndisIovCopyVFInfo(struct _NDIS_NIC_SWITCH_VF_INFO *a1, struct _NDIS_VF_BLOCK *a2)
{
  NDIS_VM_FRIENDLYNAME *p_VMFriendlyName; // rcx
  _OWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int128 v8; // xmm1
  __int64 v9; // r8
  NDIS_VM_NAME *p_VMName; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  NDIS_SWITCH_NIC_NAME *p_NicName; // rcx
  _OWORD *v14; // rax
  __int128 v15; // xmm1

  memset(&a1->Flags, 0, 0x65CuLL);
  a1->Header = (NDIS_OBJECT_HEADER)106955136;
  p_VMFriendlyName = &a1->VMFriendlyName;
  a1->Flags = *((_DWORD *)a2 + 25);
  v5 = (_OWORD *)((char *)a2 + 624);
  a1->SwitchId = *(_DWORD *)(*((_QWORD *)a2 + 8) + 36LL);
  v6 = 4LL;
  v7 = 4LL;
  do
  {
    *(_OWORD *)&p_VMFriendlyName->Length = *v5;
    *(_OWORD *)&p_VMFriendlyName->String[7] = v5[1];
    *(_OWORD *)&p_VMFriendlyName->String[15] = v5[2];
    *(_OWORD *)&p_VMFriendlyName->String[23] = v5[3];
    *(_OWORD *)&p_VMFriendlyName->String[31] = v5[4];
    *(_OWORD *)&p_VMFriendlyName->String[39] = v5[5];
    *(_OWORD *)&p_VMFriendlyName->String[47] = v5[6];
    p_VMFriendlyName = (NDIS_VM_FRIENDLYNAME *)((char *)p_VMFriendlyName + 128);
    v8 = v5[7];
    v5 += 8;
    *(_OWORD *)&p_VMFriendlyName[-1].String[249] = v8;
    --v7;
  }
  while ( v7 );
  v9 = 4LL;
  *(_DWORD *)&p_VMFriendlyName->Length = *(_DWORD *)v5;
  p_VMName = &a1->VMName;
  v11 = (_OWORD *)((char *)a2 + 108);
  do
  {
    *(_OWORD *)&p_VMName->Length = *v11;
    *(_OWORD *)&p_VMName->String[7] = v11[1];
    *(_OWORD *)&p_VMName->String[15] = v11[2];
    *(_OWORD *)&p_VMName->String[23] = v11[3];
    *(_OWORD *)&p_VMName->String[31] = v11[4];
    *(_OWORD *)&p_VMName->String[39] = v11[5];
    *(_OWORD *)&p_VMName->String[47] = v11[6];
    p_VMName = (NDIS_VM_NAME *)((char *)p_VMName + 128);
    v12 = v11[7];
    v11 += 8;
    *(_OWORD *)&p_VMName[-1].String[249] = v12;
    --v9;
  }
  while ( v9 );
  *(_DWORD *)&p_VMName->Length = *(_DWORD *)v11;
  p_NicName = &a1->NicName;
  v14 = (_OWORD *)((char *)a2 + 1140);
  do
  {
    *(_OWORD *)&p_NicName->Length = *v14;
    *(_OWORD *)&p_NicName->String[7] = v14[1];
    *(_OWORD *)&p_NicName->String[15] = v14[2];
    *(_OWORD *)&p_NicName->String[23] = v14[3];
    *(_OWORD *)&p_NicName->String[31] = v14[4];
    *(_OWORD *)&p_NicName->String[39] = v14[5];
    *(_OWORD *)&p_NicName->String[47] = v14[6];
    p_NicName = (NDIS_SWITCH_NIC_NAME *)((char *)p_NicName + 128);
    v15 = v14[7];
    v14 += 8;
    *(_OWORD *)&p_NicName[-1].String[249] = v15;
    --v6;
  }
  while ( v6 );
  *(_DWORD *)&p_NicName->Length = *(_DWORD *)v14;
  a1->MacAddressLength = *((_WORD *)a2 + 828);
  memmove(a1->PermanentMacAddress, (char *)a2 + 1658, *((unsigned __int16 *)a2 + 828));
  memmove(a1->CurrentMacAddress, (char *)a2 + 1690, *((unsigned __int16 *)a2 + 828));
  a1->VFId = *((_WORD *)a2 + 861);
  a1->RequestorId = *((_DWORD *)a2 + 431);
}
