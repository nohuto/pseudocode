/*
 * XREFs of HidpWaitForSignal @ 0x1C000F1FC
 * Callers:
 *     HidpIdleNotificationCallback @ 0x1C001FAA0 (HidpIdleNotificationCallback.c)
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 *     HidpFdoStartDevice @ 0x1C0032F54 (HidpFdoStartDevice.c)
 *     HidpFdoPnp @ 0x1C0036320 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qqds @ 0x1C001A3A4 (WPP_RECORDER_SF_qqds.c)
 *     WPP_RECORDER_SF_qdqs @ 0x1C001D12C (WPP_RECORDER_SF_qdqs.c)
 */

NTSTATUS __fastcall HidpWaitForSignal(PVOID Object, const char *a2, _QWORD *a3)
{
  int v5; // edi
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  int Timeout; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER v12; // [rsp+88h] [rbp+20h] BYREF

  v12.QuadPart = -600000000LL;
  v5 = 0;
  for ( result = KeWaitForSingleObject(Object, Executive, 0, 0, &v12);
        result == 258;
        result = KeWaitForSingleObject(Object, Executive, 0, 0, &v12) )
  {
    DbgPrint(
      "\nHIDCLASS Watchdog: Thread 0x%p has been waiting %d minutes for %s to complete for FDO extension 0x%p\n",
      KeGetCurrentThread(),
      ++v5,
      a2,
      a3);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qqds(
        a3[84],
        v10,
        2,
        75,
        (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
        *a3,
        (char)KeGetCurrentThread(),
        v5,
        (__int64)a2);
    }
  }
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return WPP_RECORDER_SF_qdqs(a3[84], v8, v9, result, Timeout, *a3, result, (char)KeGetCurrentThread(), (__int64)a2);
  return result;
}
