/*
 * XREFs of CreatePseudoDigitizerDevice
 * Callers:
 *     _InitializeTouchInjectionWorker
 * Callees:
 *     ?_UpdateReportDescriptor@@YAXUtagRECT@@KK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CreatePseudoDigitizerDevice(int a1, int a2, __int64 a3)
{
  __int64 DeviceInfo; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  HANDLE *v11; // r14
  unsigned __int64 v12; // xmm0_8
  struct tagRECT v13; // xmm6
  __int64 v14; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 *v18; // rbx
  HANDLE v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v25; // [rsp+28h] [rbp-B9h]
  UNICODE_STRING DestinationString_8; // [rsp+38h] [rbp-A9h] BYREF
  struct tagRECT v27; // [rsp+48h] [rbp-99h] BYREF
  void *v28; // [rsp+58h] [rbp-89h] BYREF
  int v29; // [rsp+60h] [rbp-81h]
  __int64 v30; // [rsp+A8h] [rbp-39h]
  int v31; // [rsp+B0h] [rbp-31h]
  struct tagRECT v32; // [rsp+B4h] [rbp-2Dh]
  int v33; // [rsp+C4h] [rbp-1Dh]
  int v34; // [rsp+C8h] [rbp-19h]
  __int64 v35; // [rsp+CCh] [rbp-15h]
  unsigned int v36; // [rsp+D4h] [rbp-Dh]
  int v37; // [rsp+D8h] [rbp-9h]

  DestinationString_8 = 0LL;
  DeviceInfo = 0LL;
  RtlInitUnicodeString(&DestinationString_8, L"\\??\\VIRTUAL_DIGITIZER");
  EtwTracePseudoDevCreationStart();
  v10 = SGDGetUserSessionState(v8, v7, v9);
  v11 = (HANDLE *)(a3 + 88);
  if ( (int)CHidInput::GetKernelHandleToRimObj(*(_QWORD *)(v10 + 16848), a3 + 88) >= 0 )
  {
    v12 = _mm_srli_si128(*(__m128i *)RIMGetVirtualDesktopPhysicalSize((__int64)&v27), 8).m128i_u64[0];
    v27 = *(struct tagRECT *)(*gpDispInfo + 24LL);
    v13 = v27;
    _UpdateReportDescriptor(&v27, 3937 * ((int)v12 / 1000) / 0x64u, 3937 * (SHIDWORD(v12) / 1000) / 0x64u);
    memset_0(&v28, 0, 0x90uLL);
    v29 = 498;
    v28 = &unk_1C03602F0;
    v30 = 0LL;
    v32 = v13;
    v31 = a1;
    v33 = (int)v12 / 1000;
    v34 = SHIDWORD(v12) / 1000;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
    if ( CurrentProcessWin32Process )
    {
      v16 = -*(_QWORD *)CurrentProcessWin32Process;
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v35 = *(_QWORD *)(CurrentProcessWin32Process + 896);
    v17 = PsGetCurrentProcessWin32Process(v16);
    if ( v17 )
    {
      v17 &= -(__int64)(*(_QWORD *)v17 != 0LL);
    }
    v18 = (__int64 *)(a3 + 96);
    v19 = *v11;
    v36 = *(_DWORD *)(v17 + 12) & 0x80000000;
    v37 = a2;
    LODWORD(v25) = 0;
    if ( (int)RIMAddInjectionDeviceOfType((__int64)v19, (__int64)&DestinationString_8, 2LL, (__int64)&v28, v25, a3 + 96) < 0 )
    {
      ZwClose(*v11);
      *v11 = 0LL;
      *v18 = 0LL;
    }
    else
    {
      v23 = SGDGetUserSessionState(v21, v20, v22);
      DeviceInfo = CBaseInput::FindDeviceInfo(*(_QWORD *)(v23 + 16848), *v18, 0LL);
    }
  }
  EtwTracePseudoDevCreationStop();
  return DeviceInfo;
}
