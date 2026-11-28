/*
 * XREFs of PciFpbpAssignDeviceConfiguredBusNumbers @ 0x1C006FC40
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C006F260 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     PciFpbPdoGetResourceDescriptor @ 0x1C0020CB0 (PciFpbPdoGetResourceDescriptor.c)
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x1C0021A20 (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 *     PciFpbpRequestBusNumbers @ 0x1C007040C (PciFpbpRequestBusNumbers.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x1C0070450 (PciFpbpSetBusNumberDecodeUpstream.c)
 */

void __fastcall PciFpbpAssignDeviceConfiguredBusNumbers(int a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 i; // rdx
  unsigned __int64 v7; // rsi
  __int64 NextConsecutiveRange; // rax
  int v9; // r8d
  __int64 v10; // r14
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  _DWORD *v14; // [rsp+78h] [rbp+48h] BYREF

  v14 = 0LL;
  v3 = a3;
  if ( (*(_BYTE *)(a3 + 1408) & 2) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 1668) & 1) != 0 )
    {
      PciFpbPdoGetResourceDescriptor(a3 + 1616, 1, &v14);
      v13 = 0LL;
      for ( i = 0LL; ; i = v10 + v7 )
      {
        NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange(v14, i, &v13, 0);
        v10 = NextConsecutiveRange;
        if ( !NextConsecutiveRange )
          break;
        v7 = v13;
        LOBYTE(v9) = 1;
        if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int)&v13, v9, NextConsecutiveRange, 0LL, 0) < 0 )
          goto LABEL_10;
        PciFpbpSetBusNumberDecodeUpstream(a2, (unsigned int)v7, (unsigned int)(v10 + v7 - 1));
        v13 = v10 + v7;
      }
    }
    else
    {
      v11 = *(unsigned __int8 *)(a3 + 1088);
      v12 = *(unsigned __int8 *)(a3 + 1089);
      LOBYTE(a3) = 1;
      LODWORD(v13) = v11;
      if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int)&v13, a3, v12 - v11 + 1, 0LL, 0) < 0 )
LABEL_10:
        KeBugCheckEx(0xA1u, *(unsigned int *)(v3 + 28), *(unsigned int *)(v3 + 32), a2, 0LL);
      PciFpbpSetBusNumberDecodeUpstream(a2, v11, v12);
    }
  }
}
