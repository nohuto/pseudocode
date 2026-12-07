/*
 * XREFs of ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 * Callers:
 *     UserActivateMITInputProcessing
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall InputExtensibilityCallout::OnInputThreadStateChanged(__int64 a1, int a2)
{
  _BYTE *v4; // rsi
  unsigned __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // xmm1_8
  _QWORD *v9; // rdi
  unsigned __int64 v10; // rbx
  _BYTE v11[512]; // [rsp+30h] [rbp-228h] BYREF

  if ( !CInputThreadBase::IsInputThread(gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 314);
  }
  if ( !a2 )
  {
    memset(v11, 0, 0x1F8uLL);
    v4 = v11;
    v5 = (unsigned __int64 *)(a1 + 8);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 8), 0);
    if ( !*(_QWORD *)(a1 + 24) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 324);
    }
    v6 = a1 + 32;
    v7 = a1 + 872;
    while ( v6 != v7 )
    {
      if ( *(_QWORD *)v6 && (*(_DWORD *)(v6 + 16) & 2) != 0 )
      {
        v8 = *(_QWORD *)(v6 + 32);
        *(_OWORD *)v4 = *(_OWORD *)(v6 + 16);
        *((_QWORD *)v4 + 2) = v8;
        v4 += 24;
        if ( (unsigned __int64)((v4 - v11) / 24) > 0x15 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 334);
        }
      }
      v6 += 40LL;
    }
    ExReleasePushLockSharedEx(v5, 0);
    KeLeaveCriticalRegion();
    if ( v11 < v4 )
    {
      v9 = &v11[16];
      v10 = (v4 - v11 - 1) / 0x18uLL + 1;
      do
      {
        ((void (__fastcall *)(__int64, _QWORD))*(v9 - 1))(2LL, *v9);
        v9 += 3;
        --v10;
      }
      while ( v10 );
    }
  }
}
