/*
 * XREFs of PciGetHPPParameters @ 0x1C000B74C
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     PciSendIoctl @ 0x1C004C8FC (PciSendIoctl.c)
 */

void __fastcall PciGetHPPParameters(__int64 a1)
{
  _DWORD *Pool2; // rax
  _DWORD *v3; // rdi
  _DEVICE_OBJECT *v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // edx
  _DWORD *v7; // rcx
  unsigned int v8; // r8d
  bool v9; // cc
  _BYTE InputBuffer[8]; // [rsp+48h] [rbp+10h] BYREF

  Pool2 = (_DWORD *)ExAllocatePool2(256LL, 44LL, 1114202960LL);
  v3 = Pool2;
  if ( Pool2 )
  {
    v4 = *(_DEVICE_OBJECT **)(a1 + 280);
    qmemcpy(InputBuffer, "AeiB_HPP", sizeof(InputBuffer));
    if ( (int)PciSendIoctl(v4, 0x32C004u, InputBuffer, 8u, Pool2, 0x2Cu) < 0 )
    {
      v5 = *(_QWORD *)(a1 + 104);
      if ( v5 && (*(_BYTE *)(v5 + 728) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 748) = *(_DWORD *)(v5 + 748);
LABEL_18:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 1uLL);
      }
      goto LABEL_4;
    }
    if ( v3[2] != 4 )
    {
LABEL_4:
      ExFreePoolWithTag(v3, 0x42696350u);
      return;
    }
    v6 = 0;
    v7 = v3 + 4;
    while ( 1 )
    {
      if ( *((_WORD *)v7 - 2) )
        goto LABEL_4;
      v8 = *v7;
      if ( v6 < 2 )
        break;
      if ( v6 - 2 <= 1 )
      {
        v9 = v8 <= 1;
        goto LABEL_15;
      }
LABEL_16:
      ++v6;
      v7 += 2;
      if ( v6 >= 4 )
      {
        *(_BYTE *)(a1 + 748) = *((_BYTE *)v3 + 16);
        *(_BYTE *)(a1 + 749) = *((_BYTE *)v3 + 24);
        *(_BYTE *)(a1 + 750) = *((_BYTE *)v3 + 32);
        *(_BYTE *)(a1 + 751) = *((_BYTE *)v3 + 40);
        goto LABEL_18;
      }
    }
    v9 = v8 <= 0xFF;
LABEL_15:
    if ( !v9 )
      goto LABEL_4;
    goto LABEL_16;
  }
}
