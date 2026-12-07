/*
 * XREFs of ACPIBuildDevicePowerNodes
 * Callers:
 *     ACPIBuildProcessDevicePhasePr3
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessDevicePhasePrx
 * Callees:
 *     ACPIInitDereferenceDeviceExtensionLocked
 *     ACPIInitRemovePowerNodes
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     AMLIIsEqualHandle
 *     WPP_RECORDER_SF_sLqss
 *     WPP_RECORDER_SF_sqss
 */

__int64 __fastcall ACPIBuildDevicePowerNodes(
        ULONG_PTR BugCheckParameter2,
        __int64 *BugCheckParameter3,
        __int64 a3,
        int a4)
{
  unsigned int *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rbp
  __int64 *v7; // r12
  unsigned int v9; // r14d
  unsigned int v10; // esi
  _BYTE *Pool2; // r15
  unsigned int v12; // r13d
  __int64 v13; // rbp
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // r8
  char v17; // r10
  volatile signed __int32 *v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r14
  _QWORD **v21; // r9
  _QWORD *i; // r8
  ULONG_PTR v23; // rbp
  __int64 v24; // rdx
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int64 *v28; // rcx
  __int64 **v29; // rdx
  __int64 v30; // rax
  const char *v31; // rax
  const char *v32; // rdx
  __int64 v33; // r8
  const char *v34; // rax
  const char *v35; // rdx
  int BugCheckParameter4; // [rsp+20h] [rbp-78h]
  int v38; // [rsp+50h] [rbp-48h]
  HANDLE hHeap[8]; // [rsp+58h] [rbp-40h] BYREF

  v4 = *(unsigned int **)(a3 + 32);
  v5 = 0;
  v6 = a4;
  v7 = BugCheckParameter3;
  v38 = 0;
  v9 = 0;
  v10 = *v4;
  if ( !a4 )
  {
    if ( v10 < 2 )
    {
      KeBugCheckEx(0xA5u, 5uLL, BugCheckParameter2, (ULONG_PTR)BugCheckParameter3, *v4);
    }
    v9 = 2;
    v10 -= 2;
    v38 = 2;
  }
  if ( v10 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 56LL * v10, 'PpcA');
    if ( Pool2 )
    {
      KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
      *(_QWORD *)(BugCheckParameter2 + 8 * v6 + 408) = Pool2;
      v12 = 0;
      while ( 1 )
      {
        hHeap[0] = 0LL;
        v13 = 5 * (v9 + 1LL);
        v14 = *(_QWORD *)(a3 + 32);
        v15 = AMLIGetNameSpaceObject(*(_BYTE **)(v14 + 8 * v13), v7, hHeap, 0);
        v17 = v15;
        if ( v15 < 0 )
        {
          v34 = (const char *)&qword_1C00622D0;
          v35 = (const char *)&qword_1C00622D0;
          if ( BugCheckParameter2 )
          {
            v16 = *(_QWORD *)(BugCheckParameter2 + 8);
            LOBYTE(v5) = BugCheckParameter2;
            if ( (v16 & 0x200000000000LL) != 0 )
            {
              v34 = *(const char **)(BugCheckParameter2 + 608);
              if ( (v16 & 0x400000000000LL) != 0 )
              {
                v35 = *(const char **)(BugCheckParameter2 + 616);
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_sLqss(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v35,
              v16,
              0xDu,
              BugCheckParameter4,
              *(const char **)(v14 + 8 * v13),
              v17,
              v5,
              v34,
              v35);
          }
          KeBugCheckEx(0xA5u, 6uLL, BugCheckParameter2, (ULONG_PTR)v7, *(_QWORD *)(v14 + 8 * v13));
        }
        v18 = (volatile signed __int32 *)hHeap[0];
        if ( !hHeap[0] || *(_WORD *)(*(_QWORD *)hHeap[0] + 66LL) != 11 )
        {
          v31 = (const char *)&qword_1C00622D0;
          v32 = (const char *)&qword_1C00622D0;
          if ( BugCheckParameter2 )
          {
            v33 = *(_QWORD *)(BugCheckParameter2 + 8);
            LOBYTE(v5) = BugCheckParameter2;
            if ( (v33 & 0x200000000000LL) != 0 )
            {
              v31 = *(const char **)(BugCheckParameter2 + 608);
              if ( (v33 & 0x400000000000LL) != 0 )
              {
                v32 = *(const char **)(BugCheckParameter2 + 616);
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_sqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xAu,
              0xEu,
              BugCheckParameter4,
              *(const char **)(v14 + 8 * v13),
              v5,
              v31,
              v32);
          }
          KeBugCheckEx(0xA5u, 0x12uLL, BugCheckParameter2, (ULONG_PTR)BugCheckParameter3, *(_QWORD *)(v14 + 8 * v13));
        }
        v19 = *(_QWORD *)(*(_QWORD *)hHeap[0] + 104LL);
        v20 = 56LL * v12;
        *(_QWORD *)&Pool2[v20 + 8] = v19;
        *(_DWORD *)&Pool2[v20 + 16] = *(_DWORD *)(v19 + 44);
        *(_QWORD *)&Pool2[v20 + 32] = BugCheckParameter2;
        *(_DWORD *)&Pool2[v20 + 20] = a4;
        if ( a4 )
        {
          if ( a4 == 1 && (*(_DWORD *)(BugCheckParameter2 + 8) & 0x400000) != 0 )
          {
            _InterlockedOr64((volatile signed __int64 *)(v19 + 16), 0x220uLL);
            v18 = (volatile signed __int32 *)hHeap[0];
          }
        }
        else
        {
          Pool2[v20 + 24] = 1;
        }
        v21 = (_QWORD **)(*(_QWORD *)&Pool2[v20 + 8] + 48LL);
        for ( i = *v21; ; i = (_QWORD *)*i )
        {
          if ( i == v21 )
          {
            goto LABEL_29;
          }
          v23 = *(i - 1);
          if ( v23 != BugCheckParameter2
            && AMLIIsEqualHandle(*(_QWORD **)(v23 + 760), *(_QWORD **)(BugCheckParameter2 + 760))
            && ((*(_DWORD *)(v23 + 1008) & 0x20000) == 0 || *(_DWORD *)(v23 + 896) == *(_DWORD *)(*(_QWORD *)v24 + 40LL)) )
          {
            break;
          }
        }
        ACPIInitRemovePowerNodes(v23);
        if ( (*(_DWORD *)(v23 + 1008) & 0x20000) != 0 )
        {
          KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
          v25 = *(_QWORD *)(v23 + 880);
          if ( *(_QWORD *)(v25 + 8) != v23 + 880 || (v26 = *(_QWORD **)(v23 + 888), *v26 != v23 + 880) )
          {
LABEL_35:
            __fastfail(3u);
          }
          *v26 = v25;
          *(_QWORD *)(v25 + 8) = v26;
          ACPIInitDereferenceDeviceExtensionLocked(v23);
          KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
        }
LABEL_29:
        v27 = *(_QWORD *)&Pool2[v20 + 8] + 48LL;
        v28 = (__int64 *)&Pool2[v20 + 40];
        v29 = *(__int64 ***)(*(_QWORD *)&Pool2[v20 + 8] + 56LL);
        if ( *v29 != (__int64 *)v27 )
        {
          goto LABEL_35;
        }
        *v28 = v27;
        v28[1] = (__int64)v29;
        *v29 = v28;
        *(_QWORD *)(v27 + 8) = v28;
        v30 = v12 >= v10 - 1 ? 0LL : (__int64)&Pool2[v20 + 56];
        *(_QWORD *)&Pool2[v20] = v30;
        AMLIDereferenceHandleEx(v18);
        ++v12;
        v9 = ++v38;
        if ( v12 >= v10 )
        {
          break;
        }
        v7 = BugCheckParameter3;
      }
      KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v5;
}
