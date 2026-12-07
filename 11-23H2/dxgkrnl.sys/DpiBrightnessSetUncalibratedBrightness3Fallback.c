/*
 * XREFs of ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 * Callers:
 *     DpiPdoDispatchInternalIoctl
 * Callees:
 *     ?DpiBrightnessSetupInterfaceV2@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     _guard_dispatch_icall_nop
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiQueryMiniportInterface
 *     DpiReleaseCoreSyncAccessSafe
 *     memset
 */

__int64 __fastcall DpiBrightnessSetUncalibratedBrightness3Fallback(struct _DEVICE_OBJECT *a1, __int64 a2)
{
  char *DeviceExtension; // rdi
  __int64 v4; // rdx
  int MiniportInterface; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  void (__fastcall *v10)(_QWORD); // rax
  int Timeout; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+60h] [rbp+8h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v13 = 0;
  if ( *((_WORD *)DeviceExtension + 2232) )
  {
    v6 = (*((__int64 (__fastcall **)(struct _DEVICE_OBJECT *, __int64, int *))DeviceExtension + 564))(a1, a2, &v13);
    MiniportInterface = v6;
    if ( v6 < 0 )
    {
      v4 = v6;
      goto LABEL_3;
    }
    if ( (v13 & 4) == 0 )
    {
      KeWaitForSingleObject(DeviceExtension + 4408, Executive, 0, 0, 0LL);
      v7 = DpiAcquireCoreSyncAccessSafe((__int64)a1, 1);
      MiniportInterface = v7;
      if ( v7 < 0 )
      {
        WdLogSingleEntry1(2LL, v7);
LABEL_20:
        KeReleaseMutex((PRKMUTEX)(DeviceExtension + 4408), 0);
        return (unsigned int)MiniportInterface;
      }
      if ( (**(_DWORD **)(*((_QWORD *)DeviceExtension + 489) + 2824LL) & 0x2000) != 0 )
      {
        MiniportInterface = 0;
        v8 = 0LL;
      }
      else
      {
        if ( *((_WORD *)DeviceExtension + 2341) == 3 )
        {
          v10 = (void (__fastcall *)(_QWORD))*((_QWORD *)DeviceExtension + 588);
          if ( v10 )
          {
            v10(*((_QWORD *)DeviceExtension + 586));
            memset(DeviceExtension + 4680, 0, 0x48uLL);
          }
          *((_WORD *)DeviceExtension + 2232) = 0;
          MiniportInterface = DpiBrightnessSetupInterfaceV2(a1);
          if ( MiniportInterface < 0 )
          {
            MiniportInterface = DpiQueryMiniportInterface(
                                  (__int64)a1,
                                  (__int128 *)&GUID_DEVINTERFACE_BRIGHTNESS,
                                  56,
                                  1,
                                  Timeout,
                                  (__int64)(DeviceExtension + 4680));
            if ( MiniportInterface >= 0 )
            {
              *((_QWORD *)DeviceExtension + 579) = a1;
              *((_QWORD *)DeviceExtension + 580) = DpiDoInterfaceReference;
              *((_QWORD *)DeviceExtension + 581) = DXGGLOBAL::DereferenceObjectWork;
              *((_QWORD *)DeviceExtension + 582) = DpiBrightnessIfGetPossible;
              *((_QWORD *)DeviceExtension + 583) = DpiBrightnessIfSet;
              *((_QWORD *)DeviceExtension + 584) = DpiBrightnessIfGet;
              *((_DWORD *)DeviceExtension + 1156) = 65592;
            }
          }
          goto LABEL_19;
        }
        v8 = -1073741637LL;
        MiniportInterface = -1073741637;
      }
      WdLogSingleEntry1(3LL, v8);
LABEL_19:
      DpiReleaseCoreSyncAccessSafe((__int64)a1, 1, v9);
      goto LABEL_20;
    }
  }
  v4 = -1073741637LL;
  MiniportInterface = -1073741637;
LABEL_3:
  WdLogSingleEntry1(3LL, v4);
  return (unsigned int)MiniportInterface;
}
