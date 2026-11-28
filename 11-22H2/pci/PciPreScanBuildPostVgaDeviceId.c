/*
 * XREFs of PciPreScanBuildPostVgaDeviceId @ 0x1C005BC48
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C00525F0 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     <none>
 */

void __fastcall PciPreScanBuildPostVgaDeviceId(unsigned int a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // r14
  int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 Pool2; // rax
  __int64 v9; // r8

  if ( a2 )
  {
    v2 = a2;
    if ( !PciPostVgaDeviceId )
    {
      v4 = (_QWORD *)(a2 + 40);
      v5 = 1;
      v6 = *(_QWORD *)(a2 + 40);
      v7 = a2;
      while ( v6 )
      {
        v7 = v6;
        ++v5;
        v6 = *(_QWORD *)(v6 + 40);
      }
      if ( *(_BYTE *)(v7 + 112) )
      {
        Pool2 = ExAllocatePool2(256LL, (unsigned int)(2 * v5 + 16), 1114202960LL);
        PciPostVgaDeviceId = Pool2;
        if ( Pool2 )
        {
          *(_WORD *)Pool2 = *(_WORD *)(v7 + 60);
          v9 = (unsigned int)(v5 - 1);
          *(_BYTE *)(Pool2 + 3) = *(_BYTE *)(v7 + 63);
          *(_WORD *)(Pool2 + 6) = v5;
          *(_QWORD *)(Pool2 + 8) = Pool2 + 16;
          *(_WORD *)(Pool2 + 16 + 2 * v9) = a1 & 0x1F | (((a1 >> 5) & 7) << 8);
          while ( 1 )
          {
            v9 = (unsigned int)(v9 - 1);
            if ( !*v4 )
              break;
            *(_WORD *)(Pool2 + 16 + 2 * v9) = *(_BYTE *)(v2 + 52) & 0x1F | (((*(_DWORD *)(v2 + 52) >> 5) & 7) << 8);
            v2 = *v4;
            v4 = (_QWORD *)(*v4 + 40LL);
          }
        }
      }
    }
  }
}
