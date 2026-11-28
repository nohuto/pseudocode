/*
 * XREFs of IPSecTaskOffloadDeleteSa @ 0x1C026FF5C
 * Callers:
 *     IPSecUnplumbHw @ 0x1C026D040 (IPSecUnplumbHw.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetRefedProviderContext @ 0x1C009E468 (IPSecGetRefedProviderContext.c)
 *     IPSecDeRefProviderContext @ 0x1C009E490 (IPSecDeRefProviderContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecSetInterfaceProperty @ 0x1C026FD38 (IPSecSetInterfaceProperty.c)
 */

__int64 __fastcall IPSecTaskOffloadDeleteSa(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 RefedProviderContext; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // r9d
  __int64 v9; // rsi
  int v10; // eax
  struct _FAST_MUTEX *v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax

  v4 = 0LL;
  RefedProviderContext = IPSecGetRefedProviderContext();
  v9 = RefedProviderContext;
  if ( !RefedProviderContext )
  {
    v4 = WfpReportAppErrorAsNtStatus(v6, (int)"IPSecTaskOffloadDeleteSa", -1073741823);
    goto LABEL_14;
  }
  if ( v8 == 1 )
  {
    if ( (_BYTE)v7 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 136));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 120), 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 128);
        *(_QWORD *)(a2 + 128) = 0LL;
      }
      v10 = IPSecSetInterfaceProperty(v9, *(_QWORD *)(a2 + 56), 0LL, -67042810, 16, a1);
      v11 = (struct _FAST_MUTEX *)(a2 + 136);
      v12 = v10;
      ExReleaseFastMutex(v11);
      goto LABEL_11;
    }
    v14 = IPSecSetInterfaceProperty(RefedProviderContext, *(_QWORD *)(a2 + 56), 0LL, -67042813, 8, a1);
  }
  else
  {
    LOBYTE(v7) = 1;
    v14 = IPSecSetInterfaceProperty(RefedProviderContext, *(_QWORD *)(a2 + 56), v7, -66911741, 24, a1);
  }
  v12 = v14;
LABEL_11:
  if ( v12 )
    v4 = WfpReportSysErrorAsNtStatus(v13, (int)"IPSecTaskOffloadDeleteSa", v12);
  IPSecDeRefProviderContext(v9);
LABEL_14:
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecTaskOffloadDeleteSa", 614LL);
  return v4;
}
