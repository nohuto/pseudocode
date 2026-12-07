/*
 * XREFs of ??0CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?DeviceCDROMNotify@@YAJPEAU_TARGET_DEVICE_CUSTOM_NOTIFICATION@@PEAU_CDROM_NOTIFY@@@Z
 *     ?HapticsDeviceNotify@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAX@Z
 * Callees:
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

CTempW32ThreadNonPaged *__fastcall CTempW32ThreadNonPaged::CTempW32ThreadNonPaged(CTempW32ThreadNonPaged *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 *v9; // rcx
  __int64 v10; // rax
  _OWORD v12[4]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+E0h] [rbp-18h]

  memset_0(this, 0, 0xC8uLL);
  *((_BYTE *)this + 200) = 0;
  v2 = *((_OWORD *)this + 9);
  v12[0] = *((_OWORD *)this + 8);
  v3 = *((_OWORD *)this + 10);
  v12[1] = v2;
  v4 = *((_OWORD *)this + 11);
  v5 = *((_QWORD *)this + 24);
  v12[2] = v3;
  v12[3] = v4;
  v13 = v5;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(128LL, v12, v6, v7);
  v9 = CurrentThreadWin32Thread;
  if ( CurrentThreadWin32Thread )
  {
    v10 = *CurrentThreadWin32Thread;
    if ( v10 )
    {
      if ( *(_DWORD *)(v10 + 8) )
      {
        *(_QWORD *)this = v10;
        if ( (int)ReferenceW32Thread(*v9) <= 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 85);
        }
      }
    }
  }
  else
  {
    ExInitializeFastOwnerEntry((__int64)this + 56);
    ExInitializeFastOwnerEntry((__int64)this + 128);
    *((_DWORD *)this + 11) |= 4u;
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)this, 0LL);
    *((_BYTE *)this + 200) = 1;
  }
  return this;
}
