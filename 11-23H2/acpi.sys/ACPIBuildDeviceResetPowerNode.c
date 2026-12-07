/*
 * XREFs of ACPIBuildDeviceResetPowerNode
 * Callers:
 *     ACPIBuildProcessDevicePhasePrr
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_sLqss
 *     WPP_RECORDER_SF_sqss
 */

__int64 __fastcall ACPIBuildDeviceResetPowerNode(_QWORD *a1, __int64 *BugCheckParameter3, __int64 a3)
{
  unsigned int v6; // edi
  _QWORD *Pool2; // rsi
  __int64 v8; // rbp
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  const char *v12; // rcx
  const char *v13; // r8
  volatile signed __int32 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rsi
  _QWORD *v18; // rdx
  __int64 v20; // r9
  const char *v21; // rcx
  const char *v22; // r8
  int BugCheckParameter4; // [rsp+20h] [rbp-48h]
  HANDLE hHeap; // [rsp+80h] [rbp+18h] BYREF

  v6 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'PpcA');
  if ( Pool2 )
  {
    KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
    a1[56] = Pool2;
    v8 = *(_QWORD *)(a3 + 32);
    hHeap = 0LL;
    v9 = AMLIGetNameSpaceObject(*(_BYTE **)(v8 + 40), BugCheckParameter3, &hHeap, 0);
    if ( v9 < 0 )
    {
      v11 = a1[1];
      v12 = (const char *)&qword_1C00622D0;
      v13 = (const char *)&qword_1C00622D0;
      if ( (v11 & 0x200000000000LL) != 0 )
      {
        v12 = (const char *)a1[76];
        if ( (v11 & 0x400000000000LL) != 0 )
        {
          v13 = (const char *)a1[77];
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          v10,
          (__int64)v13,
          0xFu,
          BugCheckParameter4,
          *(const char **)(v8 + 40),
          v9,
          (char)a1,
          v12,
          v13);
      }
      KeBugCheckEx(0xA5u, 6uLL, (ULONG_PTR)a1, (ULONG_PTR)BugCheckParameter3, *(_QWORD *)(v8 + 40));
    }
    v14 = (volatile signed __int32 *)hHeap;
    if ( !hHeap || *(_WORD *)(*(_QWORD *)hHeap + 66LL) != 11 )
    {
      v20 = a1[1];
      v21 = (const char *)&qword_1C00622D0;
      v22 = (const char *)&qword_1C00622D0;
      if ( (v20 & 0x200000000000LL) != 0 )
      {
        v21 = (const char *)a1[76];
        if ( (v20 & 0x400000000000LL) != 0 )
        {
          v22 = (const char *)a1[77];
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x10u,
          BugCheckParameter4,
          *(const char **)(v8 + 40),
          (char)a1,
          v21,
          v22);
      }
      KeBugCheckEx(0xA5u, 0x12uLL, (ULONG_PTR)a1, (ULONG_PTR)BugCheckParameter3, *(_QWORD *)(v8 + 40));
    }
    v15 = *(_QWORD *)(*(_QWORD *)hHeap + 104LL);
    Pool2[1] = v15;
    v16 = v15 + 48;
    *((_DWORD *)Pool2 + 4) = 7;
    Pool2[4] = a1;
    *((_DWORD *)Pool2 + 5) = 5;
    v17 = Pool2 + 5;
    v18 = *(_QWORD **)(v16 + 8);
    if ( *v18 != v16 )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    v17[1] = v18;
    *v18 = v17;
    *(_QWORD *)(v16 + 8) = v17;
    AMLIDereferenceHandleEx(v14);
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
