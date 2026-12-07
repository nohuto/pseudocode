/*
 * XREFs of ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 * Callers:
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     PowerConnectionEvent
 * Callees:
 *     ?GetDomainLockRef@@YAAEAUtagDomLock@@W4DomainLockType@@@Z
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMSetSystemInputMode
 */

NTSTATUS __fastcall SetInputModeWithCrit(__int64 a1)
{
  int v1; // edi
  char *v2; // rbx
  int v3; // esi
  PERESOURCE *v4; // rcx
  __int64 v5; // rcx
  __int64 InputBuffer; // [rsp+38h] [rbp-48h] BYREF
  int v8; // [rsp+40h] [rbp-40h]
  PERESOURCE *DomainLockRef; // [rsp+48h] [rbp-38h]
  char v10; // [rsp+50h] [rbp-30h] BYREF
  void *v11; // [rsp+58h] [rbp-28h]
  char v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  char v14; // [rsp+70h] [rbp-10h]

  v1 = a1;
  if ( !*(_BYTE *)(SGDGetUserSessionState(a1) + 712) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1554);
  }
  DomainLockRef = GetDomainLockRef(13);
  v2 = &v10;
  v10 = 1;
  v11 = &gDomainDummyLock;
  v3 = 0;
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  do
  {
    v4 = (PERESOURCE *)*((_QWORD *)v2 - 1);
    if ( v4 )
    {
      if ( *v2 )
      {
        tagDomLock::LockExclusive(v4);
      }
      else
      {
        ExEnterCriticalRegionAndAcquireResourceShared(*v4);
      }
    }
    ++v3;
    v2 += 16;
  }
  while ( !v3 );
  v14 = 1;
  *(_DWORD *)(SGDGetUserSessionState(v4) + 2984) = v1 == 2;
  *(_DWORD *)(SGDGetUserSessionState(v5) + 2980) = v1 == 1;
  if ( v14 && DomainLockRef )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*DomainLockRef);
  }
  if ( v1 == 2 )
  {
    _InterlockedOr((volatile signed __int32 *)gpsi, 0x4000u);
LABEL_14:
    _InterlockedAnd((volatile signed __int32 *)gpsi, 0xFFFFDFFF);
    goto LABEL_15;
  }
  _InterlockedAnd((volatile signed __int32 *)gpsi, 0xFFFFBFFF);
  if ( v1 != 1 )
  {
    goto LABEL_14;
  }
  _InterlockedOr((volatile signed __int32 *)gpsi, 0x2000u);
LABEL_15:
  RIMSetSystemInputMode(v1);
  InputBuffer = 28LL;
  if ( v1 )
  {
    v8 = (v1 != 1) + 1;
  }
  else
  {
    v8 = 0;
  }
  return ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
}
