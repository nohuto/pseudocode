/*
 * XREFs of PciSlotPresentInParentMethod @ 0x1C006B8C8
 * Callers:
 *     PciApplyIdeHacks @ 0x1C0074A80 (PciApplyIdeHacks.c)
 * Callees:
 *     PciSendIoctl @ 0x1C004C8FC (PciSendIoctl.c)
 */

char __fastcall PciSlotPresentInParentMethod(__int64 a1)
{
  char v2; // bl
  _DWORD *Pool2; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // r8d
  _DWORD *v8; // rax
  _BYTE InputBuffer[8]; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  Pool2 = (_DWORD *)ExAllocatePool2(256LL, 2068LL, 1114202960LL);
  v4 = Pool2;
  if ( Pool2 )
  {
    v5 = *(_QWORD *)(a1 + 144);
    qmemcpy(InputBuffer, "AeiBNATA", sizeof(InputBuffer));
    if ( (int)PciSendIoctl(*(PDEVICE_OBJECT *)(v5 + 280), 0x32C004u, InputBuffer, 8u, Pool2, 0x814u) >= 0 )
    {
      v6 = 0;
      v7 = v4[2];
      if ( v7 )
      {
        v8 = v4 + 3;
        while ( !*(_WORD *)v8 )
        {
          if ( v8[1] == ((*(_DWORD *)(a1 + 32) >> 5) & 7 | ((*(_DWORD *)(a1 + 32) & 0x1F) << 16)) )
          {
            v2 = 1;
            break;
          }
          ++v6;
          v8 += 2;
          if ( v6 >= v7 )
            break;
        }
      }
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return v2;
}
