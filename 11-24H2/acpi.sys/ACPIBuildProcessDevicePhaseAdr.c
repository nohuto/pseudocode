/*
 * XREFs of ACPIBuildProcessDevicePhaseAdr
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIGet
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIIsNamedChildPresent
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseAdr(__int64 a1)
{
  ULONG_PTR v1; // rdi
  const char *v2; // r14
  int v3; // ebp
  __int64 *v5; // rbx
  volatile signed __int32 *v6; // rcx
  char v7; // dl
  const char *v8; // rax
  __int64 v10; // rcx
  int v11; // eax
  void *v12; // r8
  __int64 v13; // rax
  const char *v14; // rdx
  const char *v15; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = byte_1400753D8;
  v3 = 0;
  if ( (*(_BYTE *)(v1 + 1120) & 0x20) != 0 )
  {
    if ( *(_QWORD *)(v1 + 648) && (*(_QWORD *)(v1 + 8) & 0x300000000000LL) == 0 )
    {
      goto LABEL_25;
    }
  }
  else
  {
    v11 = ACPIVerifyAndCopyFirmwareDependencies(*(__int64 **)(v1 + 760), a1 + 80, (_QWORD *)(v1 + 648));
    dword_140089668 = 0;
    pszDest[0] = 0;
    v3 = v11;
    FreeDataBuffs(a1 + 80, 1LL, v12);
    if ( v3 >= 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1120), 0x20uLL);
LABEL_25:
      *(_DWORD *)(a1 + 20) |= 0x20u;
      goto LABEL_3;
    }
    v13 = *(_QWORD *)(v1 + 8);
    v14 = byte_1400753D8;
    v15 = byte_1400753D8;
    if ( (v13 & 0x200000000000LL) != 0 )
    {
      v14 = *(const char **)(v1 + 608);
      if ( (v13 & 0x400000000000LL) != 0 )
      {
        v15 = *(const char **)(v1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x20u,
        (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
        v3,
        v1,
        v14,
        v15);
    }
  }
LABEL_3:
  if ( (*(_QWORD *)(v1 + 8) & 0x100000000000LL) != 0 )
  {
    *(_DWORD *)(a1 + 32) = 10;
  }
  else if ( AMLIIsNamedChildPresent(*(__int64 **)(v1 + 760), 1145653343) )
  {
    if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x200000000000uLL);
      *(_DWORD *)(a1 + 32) = 16;
    }
    else
    {
      *(_DWORD *)(a1 + 32) = 6;
    }
  }
  else
  {
    v5 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1380204895);
    if ( !v5 )
    {
      KeBugCheckEx(0xA5u, 0xDuLL, v1, 0x5244415FuLL, 0LL);
    }
    _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x100000000000uLL);
    v6 = *(volatile signed __int32 **)(a1 + 56);
    *(_DWORD *)(a1 + 32) = 10;
    if ( v6 )
    {
      AMLIDereferenceHandleEx(v6);
    }
    *(_QWORD *)(a1 + 56) = v5;
    v3 = ACPIGet(v1, 1380204895, -1610349566, 0LL, 0, (__int64)ACPIBuildCompleteMustSucceed, a1, v1 + 608, 0LL);
  }
  v7 = 0;
  v8 = byte_1400753D8;
  if ( v1 )
  {
    v10 = *(_QWORD *)(v1 + 8);
    v7 = v1;
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 608);
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v8 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x21u,
      (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      v3,
      v7,
      v2,
      v8);
  }
  if ( v3 == 259 )
  {
    return 0;
  }
  else
  {
    ACPIBuildCompleteMustSucceed(0LL, v3, 0LL, a1);
  }
  return (unsigned int)v3;
}
