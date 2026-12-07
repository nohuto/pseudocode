/*
 * XREFs of NtUserGetRawPointerDeviceData
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetPointerRawDataInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     memmove
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetRawPointerDeviceData(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        volatile void *Address)
{
  __int64 v6; // rbx
  int v8; // r15d
  unsigned __int64 v9; // rdx
  int PointerRawDataInternal; // edi
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r15
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagPOINTER_DEVICE_PROPERTY *QuotaZInit; // rsi
  __int64 v17; // r8
  __int64 CurrentProcessWow64Process; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  struct tagTHREADINFO *v26; // [rsp+58h] [rbp-50h]
  unsigned __int16 v27; // [rsp+B0h] [rbp+8h]

  v27 = a1;
  v6 = a3;
  v8 = a1;
  v26 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  PointerRawDataInternal = 0;
  if ( !v8
    || HIWORD(v8)
    || !a2
    || !(_DWORD)v6
    || !a4
    || !Address
    || (v11 = v6 * a2, v11 > 0xFFFFFFFF)
    || (v12 = 28LL * (unsigned int)v6, v12 > 0xFFFFFFFF) )
  {
    v13 = 87;
    goto LABEL_20;
  }
  if ( (unsigned int)v12 >= 0x2710000
    || (QuotaZInit = (struct tagPOINTER_DEVICE_PROPERTY *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                            (NSInstrumentation::CLeakTrackingAllocator *)0xFFFFFFFFLL,
                                                            v9,
                                                            (unsigned int)v12,
                                                            0x78707355u)) == 0LL )
  {
    v13 = 8;
LABEL_20:
    UserSetLastError(v13);
    goto LABEL_21;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v15, v14, v17);
  ProbeForWrite(Address, 4LL * (unsigned int)v11, CurrentProcessWow64Process != 0 ? 1 : 4);
  if ( v12 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v20, v19, v21) == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)&a4[v12] > MmUserProbeAddress || &a4[v12] < a4 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  memmove(QuotaZInit, a4, (unsigned int)v12);
  v23 = SGDGetUserSessionState(v22);
  PointerRawDataInternal = CTouchProcessor::GetPointerRawDataInternal(
                             *(CTouchProcessor **)(v23 + 3424),
                             v26,
                             v27,
                             a2,
                             a3,
                             QuotaZInit,
                             v11,
                             (int *)Address);
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)QuotaZInit);
LABEL_21:
  UserSessionSwitchLeaveCrit(v24);
  return PointerRawDataInternal;
}
