/*
 * XREFs of NtUserQueryDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     _QdcSdcTranslateStatusDefault
 *     DrvQueryDisplayConfig
 *     DrvSampleDisplayState
 *     memmove
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserQueryDisplayConfig(
        unsigned int a1,
        unsigned int *a2,
        volatile void *a3,
        int *a4,
        _DWORD *Address)
{
  PVOID QuotaZInit; // rsi
  __int64 v10; // rcx
  _DWORD *v11; // rdx
  __int64 CurrentProcessWow64Process; // rax
  unsigned __int64 v13; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v14; // rcx
  int v15; // r15d
  __int64 v16; // rax
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v21; // [rsp+20h] [rbp-98h] BYREF
  int v22; // [rsp+24h] [rbp-94h]
  int v23; // [rsp+28h] [rbp-90h] BYREF
  PVOID v24; // [rsp+30h] [rbp-88h]
  __int64 v25; // [rsp+48h] [rbp-70h] BYREF
  int v26; // [rsp+50h] [rbp-68h]
  __int128 v27; // [rsp+60h] [rbp-58h] BYREF
  __int64 v28; // [rsp+70h] [rbp-48h]

  QuotaZInit = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v21 = 0;
  v23 = -1;
  v25 = 0LL;
  v26 = 0;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  if ( !gbVideoInitialized )
  {
    v17 = -1073741823;
    goto LABEL_29;
  }
  if ( (a1 & 0xFFFFFF88) != 0 || (v10 = a1 & 7, (((_DWORD)v10 - 1) & 0xFFFFFFFC) != 0) || (_DWORD)v10 == 3 )
  {
    v17 = -1073741811;
    goto LABEL_29;
  }
  PtiCurrentShared();
  v10 = MmUserProbeAddress;
  v11 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v11 = (_DWORD *)MmUserProbeAddress;
  }
  *v11 = *v11;
  v21 = *a2;
  if ( v21 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(a3, 216LL * v21, CurrentProcessWow64Process != 0 ? 1 : 4);
    QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v14, v13, 216LL * v21, 0x63447355u);
    v24 = QuotaZInit;
    if ( !QuotaZInit )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    if ( qword_1C028D450 )
    {
      qword_1C028D450(QuotaZInit, &v27, Win32FreePool);
    }
    v15 = a1 & 4;
    if ( (a1 & 4) != 0 )
    {
      ProbeForWrite(a4, 4uLL, 4u);
    }
    else if ( a4 )
    {
      v17 = -1073741811;
      v22 = -1073741811;
      goto LABEL_29;
    }
    if ( Address )
    {
      v16 = PsGetCurrentProcessWow64Process();
      ProbeForWrite(Address, 0xCuLL, v16 != 0 ? 1 : 4);
    }
    if ( (unsigned int)UserIsWddmConnectedSession() )
    {
      if ( Address )
      {
        DrvSampleDisplayState(&v25);
      }
      v18 = DrvQueryDisplayConfig(a1, &v21, (__int64)QuotaZInit, &v23);
      v17 = v18;
      v22 = v18;
      if ( v18 == -2147483643 )
      {
        v17 = -1073741789;
        v22 = -1073741789;
      }
      else if ( v18 != -1073741789 )
      {
        v17 = QdcSdcTranslateStatusDefault(v18);
        v22 = v17;
      }
      v19 = v21;
      memmove((void *)a3, QuotaZInit, 216LL * v21);
      *a2 = v19;
      if ( v15 )
      {
        *a4 = v23;
      }
      if ( Address )
      {
        *(_QWORD *)Address = v25;
        Address[2] = v26;
      }
    }
    else
    {
      v17 = -1073741790;
    }
  }
  else
  {
    v17 = -1073741811;
    v22 = -1073741811;
    QuotaZInit = v24;
  }
LABEL_29:
  if ( QuotaZInit && qword_1C028D558 )
  {
    qword_1C028D558(&v27);
  }
  UserSessionSwitchLeaveCrit(v10);
  return v17;
}
