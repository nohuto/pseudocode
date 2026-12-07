/*
 * XREFs of ACPIVectorConnect
 * Callers:
 *     ACPIEcConnectGpeVector
 *     ACPIVectorConnect2
 * Callees:
 *     ACPIGpeEnableDisableEvents
 *     ACPIGpeInstallRemoveIndex
 *     ACPIGpeValidIndex
 *     ACPIVectorInstall
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIVectorConnect(__int64 a1, unsigned int a2, int a3, char a4, __int64 a5, __int64 a6, char **a7)
{
  unsigned int v10; // ebx
  char *Pool2; // rax
  char *v13; // rdi
  KIRQL v14; // r12

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0xBu,
      (LPGUID)&WPP_7b0d4207db2a3169cd3bb4e871adee9d_Traceguids);
  }
  v10 = 0;
  *a7 = 0LL;
  if ( !*((_WORD *)AcpiInformation + 51) )
  {
    return 3221225473LL;
  }
  if ( !ACPIGpeValidIndex(a2) )
  {
    return 3221225712LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'gpcA');
  v13 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = a2;
  *((_QWORD *)Pool2 + 1) = a5;
  *((_QWORD *)Pool2 + 2) = a6;
  *((_DWORD *)Pool2 + 7) = a3;
  Pool2[24] = a4;
  v14 = KeAcquireSpinLockRaiseToDpc(&GpeTableLock);
  ACPIGpeEnableDisableEvents(0);
  if ( ACPIGpeInstallRemoveIndex(a2, a3 == 0, 0, v13 + 25) )
  {
    if ( ACPIVectorInstall(a2, (__int64)v13) )
    {
      *a7 = v13;
      goto LABEL_14;
    }
    ACPIGpeInstallRemoveIndex(a2, 2, 0, v13 + 25);
  }
  v10 = -1073741823;
  ExFreePoolWithTag(v13, 0);
LABEL_14:
  ACPIGpeEnableDisableEvents(1);
  KeReleaseSpinLock(&GpeTableLock, v14);
  return v10;
}
