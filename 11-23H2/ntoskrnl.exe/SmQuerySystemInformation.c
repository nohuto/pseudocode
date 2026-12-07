/*
 * XREFs of SmQuerySystemInformation
 * Callers:
 *     ?SmHighMemPriorityWatchdogWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@PEAU_RTL_BITMAP@@PEAKK@Z
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ZwQuerySystemInformation
 */

__int64 __fastcall SmQuerySystemInformation(__int64 a1, __int64 a2, void *a3)
{
  unsigned int SystemInformation; // ebx
  _OWORD v6[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( (a1 & 1) != 0 )
  {
    a1 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 6728);
  }
  KiStackAttachProcess(*(_KPROCESS **)(a1 + 2008), 0, (__int64)v6);
  SystemInformation = ZwQuerySystemInformation(SystemMemoryUsageInformation, a3, 0x38u, 0LL);
  KiUnstackDetachProcess((__int64 *)v6, 0);
  return SystemInformation;
}
