/*
 * XREFs of ACPIBuildProcessDevicePhasePrw
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIBuildCompleteMustSucceed
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildWakeEventDeviceContext
 *     ACPIGpeValidIndex
 *     ACPIWriteEventLogEntry
 *     AMLIAsyncEvalObject
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     memset
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePrw(__int64 a1, __int64 a2, void *a3)
{
  ULONG_PTR v3; // rdi
  __int64 v4; // r13
  char v6; // si
  int v7; // r15d
  _DWORD *v8; // r12
  __int64 *v9; // rcx
  void *v10; // r8
  __int64 v11; // rbx
  __int16 v12; // ax
  __int64 v13; // r8
  const char *v14; // rax
  const char *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  unsigned __int8 v20; // cl
  unsigned int v21; // ebx
  int v22; // esi
  unsigned __int64 v23; // rdx
  unsigned __int8 v24; // r8
  __int64 *v25; // rbx
  int v26; // r8d
  __int64 v27; // rdx
  const char *v28; // rax
  const char *v29; // r8
  _QWORD v31[16]; // [rsp+50h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 80;
  *(_DWORD *)(a1 + 32) = 18;
  v6 = 0;
  v7 = 0;
  if ( *(_QWORD *)(v3 + 456) )
  {
    if ( *(_QWORD *)(a1 + 56) )
    {
      dword_1C006F938 = 0;
      pszDest = 0;
      FreeDataBuffs(a1 + 80, 1LL, a3);
    }
  }
  else
  {
    v8 = (_DWORD *)(v3 + 600);
    v9 = AMLIGetNamedChild(*(_QWORD **)(v3 + 760), 1465074783);
    if ( v9 )
    {
      *v8 |= 0x40u;
    }
    else
    {
      v9 = AMLIGetNamedChild(*(_QWORD **)(v3 + 760), 1465077855);
    }
    *(_QWORD *)(v3 + 456) = v9;
    if ( !*(_QWORD *)(a1 + 56) )
    {
      if ( (*v8 & 0x40) == 0 )
      {
        goto LABEL_51;
      }
      _InterlockedOr64((volatile signed __int64 *)(v3 + 8), 0x10000uLL);
      _InterlockedOr64((volatile signed __int64 *)(v3 + 1008), 0x400000000uLL);
    }
    if ( *(_QWORD *)(a1 + 56) )
    {
      if ( (AcpiOverrideAttributes & 8) != 0 && !_bittest64((const signed __int64 *)(v3 + 8), 0x23u) )
      {
        v6 = 1;
      }
      if ( *(_WORD *)(v4 + 2) != 4 )
      {
        ACPIWriteEventLogEntry(-1073414128, 0LL, 0);
      }
      v7 = ACPIBuildDevicePowerNodes(v3, *(__int64 **)(a1 + 56), v4, 0);
      KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
      v11 = *(_QWORD *)(v4 + 32);
      v12 = *(_WORD *)(v11 + 10);
      if ( v12 != 1 )
      {
        if ( v12 != 4 )
        {
          KeBugCheckEx(0xA5u, 4uLL, v3, *(_QWORD *)(a1 + 56), *(unsigned __int16 *)(v11 + 10));
        }
        v7 = ACPIBuildWakeEventDeviceContext(v3, v11 + 8);
        if ( v7 < 0 )
        {
          v13 = *(_QWORD *)(v3 + 8);
          v14 = (const char *)&qword_1C00622D0;
          v15 = (const char *)&qword_1C00622D0;
          if ( (v13 & 0x200000000000LL) != 0 )
          {
            v14 = *(const char **)(v3 + 608);
            if ( (v13 & 0x400000000000LL) != 0 )
            {
              v15 = *(const char **)(v3 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xAu,
              0x2Bu,
              &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
              v7,
              v3,
              v14,
              v15);
          }
          KeBugCheckEx(0xA5u, 6uLL, v3, *(_QWORD *)(a1 + 56), *(unsigned __int16 *)(v11 + 10));
        }
      }
      v16 = *(_QWORD *)(v4 + 32);
      if ( *(_WORD *)(v16 + 50) != 1 )
      {
        KeBugCheckEx(0xA5u, 4uLL, v3, *(_QWORD *)(a1 + 56), *(unsigned __int16 *)(v16 + 50));
      }
      if ( !v6 )
      {
        *(_DWORD *)(v3 + 504) = *(_DWORD *)(v11 + 24);
        v17 = *(_QWORD *)(v16 + 64);
        if ( v17 < 6 )
        {
          v18 = SystemPowerStateTranslation[v17];
        }
        else
        {
          v18 = 0;
        }
        *(_DWORD *)(v3 + 536) = v18;
        _InterlockedOr64((volatile signed __int64 *)(v3 + 8), 0x10000uLL);
        if ( *((_BYTE *)AcpiInformation + 133) )
        {
          _InterlockedOr64((volatile signed __int64 *)(v3 + 1008), 0x100000000uLL);
        }
        else
        {
          v19 = *(_QWORD *)(v3 + 1008);
          if ( (v19 & 0x800000000LL) != 0 )
          {
            if ( (v19 & 0x100000000LL) == 0 )
            {
              KeBugCheckEx(0xA5u, 0x1000DuLL, v3, 0LL, 0LL);
            }
            if ( *(_QWORD *)(v11 + 24) != 0xFFFFFFFFLL )
            {
              KeBugCheckEx(0xA5u, 0x1000DuLL, v3, 1uLL, 0LL);
            }
          }
        }
      }
      KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
      if ( !*((_BYTE *)AcpiInformation + 133)
        && !_bittest64((const signed __int64 *)(v3 + 1008), 0x20u)
        && ACPIGpeValidIndex(*(_DWORD *)(v11 + 24)) )
      {
        v21 = v20;
        v22 = 1 << (v20 % 8);
        KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
        v23 = (unsigned __int64)v21 >> 3;
        if ( ((unsigned __int8)v22 & *((_BYTE *)GpeEnable + v23)) != 0 )
        {
          if ( _bittest64((const signed __int64 *)(v3 + 8), 0x23u) )
          {
            *((_BYTE *)GpeSpecialHandler + v23) |= v22;
            v24 = *((_BYTE *)GpeWakeHandler + v23);
            if ( (v24 & (unsigned __int8)v22) != 0 )
            {
              *((_BYTE *)GpeWakeHandler + v23) = v24 & ~(_BYTE)v22;
            }
          }
          else if ( ((unsigned __int8)v22 & *((_BYTE *)GpeSpecialHandler + v23)) == 0 )
          {
            *((_BYTE *)GpeWakeHandler + v23) |= v22;
          }
        }
        KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
      }
    }
    dword_1C006F938 = 0;
    pszDest = 0;
    FreeDataBuffs(v4, 1LL, v10);
    v25 = *(__int64 **)(v3 + 456);
    if ( v25 )
    {
      memset(v31, 0, 0x78uLL);
      v26 = *v8 & 0x40;
      WORD1(v31[0]) = 1;
      v31[2] = 0LL;
      WORD1(v31[5]) = 1;
      v31[7] = 0LL;
      WORD1(v31[10]) = 1;
      v31[12] = 0LL;
      AMLIAsyncEvalObject(v25, 0LL, (v26 | 0x20u) >> 5, v31, 0LL, 0LL);
    }
  }
LABEL_51:
  v27 = *(_QWORD *)(v3 + 8);
  v28 = (const char *)&qword_1C00622D0;
  v29 = (const char *)&qword_1C00622D0;
  if ( (v27 & 0x200000000000LL) != 0 )
  {
    v28 = *(const char **)(v3 + 608);
    if ( (v27 & 0x400000000000LL) != 0 )
    {
      v29 = *(const char **)(v3 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Cu,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      v7,
      v3,
      v28,
      v29);
  }
  ACPIBuildCompleteMustSucceed(0LL, v7, 0LL, a1);
  return (unsigned int)v7;
}
