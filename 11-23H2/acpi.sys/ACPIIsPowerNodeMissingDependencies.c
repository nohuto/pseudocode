/*
 * XREFs of ACPIIsPowerNodeMissingDependencies
 * Callers:
 *     ACPIDevicePowerProcessPhase3
 * Callees:
 *     ACPIInternalGetDeviceFromNSOBJ
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_sL
 */

char __fastcall ACPIIsPowerNodeMissingDependencies(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rbp
  int v4; // r14d
  unsigned int v5; // r15d
  __int64 i; // rdi
  __int64 v7; // r12
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12; // [rsp+70h] [rbp+8h] BYREF
  HANDLE hHeap; // [rsp+78h] [rbp+10h] BYREF

  v1 = 0;
  hHeap = 0LL;
  v12 = 0;
  if ( (*(_DWORD *)(a1 + 16) & 0x1000LL) == 0 )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 96);
  if ( !v3 )
  {
    return 0;
  }
  v4 = 0;
  v5 = **(_DWORD **)(v3 + 32);
  if ( v5 )
  {
    for ( i = 0LL; ; i += 40LL )
    {
      v7 = *(_QWORD *)(v3 + 32);
      v8 = AMLIGetNameSpaceObject(*(_BYTE **)(i + v7 + 40), *(__int64 **)(a1 + 32), &hHeap, 0);
      if ( v8 < 0 )
      {
        break;
      }
      ACPIInternalGetDeviceFromNSOBJ((__int64)hHeap, 0LL, v10, &v12);
      AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
      if ( v12 != 3 )
      {
        return 1;
      }
      if ( ++v4 >= v5 )
      {
        return v1;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sL(
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        0x15u,
        0x2Bu,
        (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
        *(const char **)(i + v7 + 40),
        v8);
    }
  }
  return v1;
}
