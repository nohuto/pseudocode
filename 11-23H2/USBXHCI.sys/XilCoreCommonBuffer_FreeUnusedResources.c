/*
 * XREFs of XilCoreCommonBuffer_FreeUnusedResources
 * Callers:
 *     CommonBuffer_RebalanceResourcesWorkItem
 *     Controller_WdfEvtWatchdogTimerFunc
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     WPP_RECORDER_SF_q
 */

__int64 **__fastcall XilCoreCommonBuffer_FreeUnusedResources(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx
  __int64 *v4; // rcx
  __int64 *v5; // rbx
  __int64 **result; // rax
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v10; // [rsp+38h] [rbp-8h]

  v10 = &v9;
  v9 = (__int64 *)&v9;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  v3 = a1 + 184;
  *(_BYTE *)(a1 + 25) = v2;
  v4 = *(__int64 **)(a1 + 184);
  if ( v4 != (__int64 *)(a1 + 184) )
  {
    *v10 = v4;
    *(_QWORD *)(*(_QWORD *)v3 + 8LL) = v10;
    **(_QWORD **)(a1 + 192) = &v9;
    v10 = *(__int64 ***)(a1 + 192);
    *(_QWORD *)(a1 + 192) = a1 + 184;
    *(_QWORD *)v3 = v3;
  }
  *(_DWORD *)(a1 + 200) -= *(_DWORD *)(a1 + 176);
  *(_DWORD *)(a1 + 176) = 0;
  ++*(_DWORD *)(a1 + 212);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), *(_BYTE *)(a1 + 25));
  while ( 1 )
  {
    v5 = v9;
    result = &v9;
    if ( v9 == (__int64 *)&v9 )
    {
      break;
    }
    if ( (__int64 **)v9[1] != &v9 || (v7 = (__int64 *)*v9, *(__int64 **)(*v9 + 8) != v9) )
    {
      __fastfail(3u);
    }
    v9 = (__int64 *)*v9;
    v7[1] = (__int64)&v9;
    v5[1] = (__int64)v5;
    *v5 = (__int64)v5;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        8u,
        0x18u,
        (LPGUID)&WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids,
        v5[3]);
    }
    v8 = v5[3];
    if ( *(_BYTE *)(*(_QWORD *)a1 + 80LL) )
    {
      SecureDmaEnabler_FreeCommonBufferPage(*(_QWORD *)(**(_QWORD **)a1 + 104LL), v8);
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 1664))(
        WdfDriverGlobals,
        *(_QWORD *)(v8 + 16));
    }
  }
  return result;
}
