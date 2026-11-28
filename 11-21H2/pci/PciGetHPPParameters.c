/*
 * XREFs of PciGetHPPParameters @ 0x1C0001E7C
 * Callers:
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 * Callees:
 *     PciSendIoctl @ 0x1C0049908 (PciSendIoctl.c)
 */

void __fastcall PciGetHPPParameters(__int64 a1)
{
  char *Pool2; // rax
  char *v3; // rdi
  _DEVICE_OBJECT *v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // ecx
  unsigned int *v7; // rax
  unsigned int v8; // edx
  _BYTE InputBuffer[8]; // [rsp+48h] [rbp+10h] BYREF

  Pool2 = (char *)ExAllocatePool2(256LL, 44LL, 1114202960LL);
  v3 = Pool2;
  if ( Pool2 )
  {
    v4 = *(_DEVICE_OBJECT **)(a1 + 280);
    qmemcpy(InputBuffer, "AeiB_HPP", sizeof(InputBuffer));
    if ( (int)PciSendIoctl(v4, 0x32C004u, InputBuffer, 8u, Pool2, 0x2Cu) >= 0 )
    {
      if ( *((_DWORD *)v3 + 2) == 4 )
      {
        v6 = 0;
        v7 = (unsigned int *)(v3 + 16);
        while ( !*((_WORD *)v7 - 2) )
        {
          v8 = *v7;
          if ( !(v6 <= 1 ? v8 <= 0xFF : v8 <= 1) )
            break;
          ++v6;
          v7 += 2;
          if ( v6 >= 4 )
          {
            *(_BYTE *)(a1 + 748) = v3[16];
            *(_BYTE *)(a1 + 749) = v3[24];
            *(_BYTE *)(a1 + 750) = v3[32];
            *(_BYTE *)(a1 + 751) = v3[40];
            goto LABEL_17;
          }
        }
      }
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 104);
      if ( v5 && (*(_BYTE *)(v5 + 728) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 748) = *(_DWORD *)(v5 + 748);
LABEL_17:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 1uLL);
      }
    }
    ExFreePoolWithTag(v3, 0x42696350u);
  }
}
