/*
 * XREFs of ?DxgkCaptureAcquireSynchronization@@YAJPEBU_DEVICE_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DpiGetDxgAdapterFromChild
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCaptureAcquireSynchronization(const struct _DEVICE_OBJECT *a1)
{
  int DxgAdapterFromChild; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v7; // rdi
  unsigned __int64 *v8; // rbx
  struct DXGADAPTER *v9; // rbx
  struct DXGADAPTER *v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = 0LL;
  DxgAdapterFromChild = DpiGetDxgAdapterFromChild((PDEVICE_OBJECT)a1, &v10);
  v4 = DxgAdapterFromChild;
  if ( DxgAdapterFromChild >= 0 )
  {
    Current = DXGPROCESS::GetCurrent(v3, v2);
    v7 = (struct _KTHREAD **)Current;
    if ( Current )
    {
      v8 = (unsigned __int64 *)((char *)Current + 216);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v8, 0);
      v8[1] = (unsigned __int64)KeGetCurrentThread();
      v9 = v10;
      DXGPROCESS::AcquireDeviceLockForAllDevices(v7, v10);
      DXGADAPTER::AcquireCoreSync((__int64)v9, 1);
      DXGADAPTER::AcquireDdiSync((__int64)v9, 1);
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid process context, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, DxgAdapterFromChild);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DpiGetDxgAdapterFromChild failed in DxgkCaptureSynchronize, returning 0x%I64x",
      v4,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v4;
  }
}
