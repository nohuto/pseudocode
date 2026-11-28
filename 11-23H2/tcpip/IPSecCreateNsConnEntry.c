/*
 * XREFs of IPSecCreateNsConnEntry @ 0x1C02646A8
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C0264778 (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     ReferenceAdd @ 0x1C00E1836 (ReferenceAdd.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017CD30 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     ReferenceInit @ 0x1C01ACE44 (ReferenceInit.c)
 */

__int64 __fastcall IPSecCreateNsConnEntry(_OWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _OWORD *v6; // r8
  __int64 v7; // rcx
  int v8; // r9d

  v4 = WfpAllocFromNPagedLookasideList(&gIPSecConnentryLookaside, a2);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecCreateNsConnEntry", 873LL);
  }
  else
  {
    v6 = (_OWORD *)*a2;
    *v6 = *a1;
    v6[1] = a1[1];
    v6[2] = a1[2];
    v6[3] = a1[3];
    v6[4] = a1[4];
    ReferenceInit((_DWORD *)(*a2 + 80LL));
    ReferenceInit((_DWORD *)(*a2 + 84LL));
    ReferenceAdd(v7, (volatile signed __int32 *)(*a2 + 80LL));
    *(_DWORD *)(*a2 + 136LL) = v8;
    *(_DWORD *)(*a2 + 140LL) = v8;
    *(_DWORD *)(*a2 + 144LL) = v8;
  }
  return v5;
}
