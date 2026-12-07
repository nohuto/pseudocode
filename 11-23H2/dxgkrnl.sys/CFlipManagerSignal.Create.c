/*
 * XREFs of ?Create@CFlipManagerSignal@@SAJ_K_NPEAPEAV1@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerIFlipTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipManagerSignal::Create(__int64 a1, char a2, struct CFlipManagerSignal **a3)
{
  unsigned int v6; // ebx
  _QWORD *Pool2; // rax

  v6 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x40uLL, 'isCF');
  if ( Pool2 )
  {
    Pool2[3] = 0LL;
    *Pool2 = &CFlipManagerSignal::`vftable';
    *((_DWORD *)Pool2 + 8) = 0;
    Pool2[5] = 0LL;
    Pool2[6] = a1;
    *((_BYTE *)Pool2 + 56) = a2;
    Pool2[2] = Pool2 + 1;
    Pool2[1] = Pool2 + 1;
    *a3 = (struct CFlipManagerSignal *)Pool2;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}
