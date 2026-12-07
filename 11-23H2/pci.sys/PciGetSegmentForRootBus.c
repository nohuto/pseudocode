/*
 * XREFs of PciGetSegmentForRootBus
 * Callers:
 *     PciGetRootBusNumbersFromBootConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetSegmentForRootBus(__int64 a1)
{
  unsigned int v2; // ebp
  PVOID *v3; // r15
  PVOID *v4; // rsi
  int v5; // r14d
  PVOID *v6; // rdi
  char *Pool2; // rax

  KeEnterCriticalRegion();
  v2 = 0;
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  v3 = 0LL;
  v4 = (PVOID *)PciSegmentList;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 292LL) >> 8;
  while ( v4 )
  {
    if ( *((_WORD *)v4 + 4) == (_WORD)v5 )
    {
      v6 = v4;
LABEL_5:
      *(_QWORD *)(a1 + 8) = v6;
      goto LABEL_6;
    }
    if ( *((_WORD *)v4 + 4) > (unsigned __int16)v5 )
    {
      break;
    }
    v3 = v4;
    v4 = (PVOID *)*v4;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'BicP');
  v6 = (PVOID *)Pool2;
  if ( Pool2 )
  {
    RtlInitializeBitMap((PRTL_BITMAP)(Pool2 + 40), (PULONG)Pool2 + 14, 0x100u);
    RtlClearAllBits((PRTL_BITMAP)(v6 + 5));
    *((_WORD *)v6 + 4) = v5;
    *v6 = v4;
    if ( v3 )
    {
      *v3 = v6;
    }
    else
    {
      PciSegmentList = v6;
    }
    goto LABEL_5;
  }
  v2 = -1073741670;
LABEL_6:
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
