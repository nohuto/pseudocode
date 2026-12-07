/*
 * XREFs of XilUsbDevice_WriteDoorbell
 * Callers:
 *     Bulk_Stage_MapIntoRing
 *     Isoch_Stage_MapIntoRing
 * Callees:
 *     McTemplateK0uqq_EtwWriteTransfer
 *     XilUsbDevice_SendRequestToRingDoorbell
 */

int __fastcall XilUsbDevice_WriteDoorbell(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v5; // ebx
  char v6; // r9
  int *v7; // rax
  signed __int32 v9[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 168) )
  {
    v5 = ((_DWORD)a3 << 16) | (unsigned __int8)a2;
    if ( (unk_14006FF71 & 2) != 0 )
    {
      v6 = *(_BYTE *)(a1 + 143);
      LODWORD(v11) = a3;
      LODWORD(v10) = a2;
      McTemplateK0uqq_EtwWriteTransfer(a1, a2, a3, v6, v10, v11);
    }
    v7 = *(int **)(a1 + 168);
    *v7 = v5;
    _InterlockedOr(v9, 0);
  }
  else if ( a4 )
  {
    LODWORD(v7) = XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(a1 + 616), a2, a3);
  }
  return (int)v7;
}
