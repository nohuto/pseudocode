/*
 * XREFs of VidSchSetMonitorPowerState
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?MonitorPowerStateChange@VSYNC_TIME_STATS@@QEAAXW4VSYNC_TIME_STATS_TYPE@@@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?ResetSmoother@VIDSCH_VSYNC_SMOOTHER@@QEAAXII@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     VidSchiControlVSync
 */

__int64 __fastcall VidSchSetMonitorPowerState(__int64 a1, unsigned int a2, char a3, unsigned int *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  __int64 v6; // rbp
  _ERESOURCE *v10; // rsi
  enum _DXGK_INTERRUPT_TYPE v11; // edx
  int v12; // eax
  char v13; // cl
  bool v14; // zf
  unsigned int v15; // r9d
  int v16; // r8d
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rsi
  unsigned __int64 v20; // rcx
  unsigned int v21; // r12d
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // rdx
  __int64 v24; // rdi
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  _QWORD v29[4]; // [rsp+58h] [rbp-50h] BYREF
  __int16 v30; // [rsp+78h] [rbp-30h]

  v5 = 0;
  v6 = a2;
  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NULL pointer in pVidSchGlobal, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( a2 >= *(_DWORD *)(a1 + 40) )
  {
    WdLogSingleEntry2(3LL, a2, -1073741811LL);
    return 3221225485LL;
  }
  _mm_lfence();
  v10 = (_ERESOURCE *)(a1 + 1088);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1088), 1u);
  v11 = *(_DWORD *)(a1 + 2208);
  v12 = 1 << v6;
  v13 = *(_BYTE *)(a1 + 2212);
  if ( a3 )
  {
    *(_DWORD *)(a1 + 2208) = v11 | v12;
    if ( v13 )
    {
      v14 = *(_DWORD *)(a1 + 4 * v6 + 1824) == 0;
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 1824) == 0;
    }
    if ( v14 )
    {
      goto LABEL_15;
    }
    v15 = v6;
    v16 = 65538;
    if ( !v13 )
    {
      v15 = -3;
    }
    LOBYTE(v11) = 1;
    goto LABEL_14;
  }
  v17 = v11 & ~v12;
  *(_DWORD *)(a1 + 2208) = v17;
  if ( v13 )
  {
    v15 = v6;
    goto LABEL_13;
  }
  if ( !v17 )
  {
    v15 = -3;
LABEL_13:
    v11 = 0;
    v16 = 2;
LABEL_14:
    VidSchiControlVSync(a1, v11, v16, v15);
  }
LABEL_15:
  ExReleaseResourceLite(v10);
  v30 = 0;
  v29[0] = a1 + 1728;
  AcquireSpinLock::Acquire((Acquire *)v29);
  v18 = v6;
  v19 = *(_QWORD *)(a1 + 8 * v6 + 3200);
  if ( *(_BYTE *)(a1 + 59) )
  {
    VSYNC_TIME_STATS::MonitorPowerStateChange(v19 + 78496, 2 - (a3 != 0));
    v18 = v6;
  }
  if ( a3 )
  {
    v20 = a4[3];
    if ( (_DWORD)v20 )
    {
      v21 = 0x3E8 / (unsigned int)v20;
      v22 = 0x989680 / v20;
      if ( *(_DWORD *)(v19 + 82944) != 0x3E8 / (unsigned int)v20 && *(_BYTE *)(a1 + 6634) )
      {
        if ( is_mul_ok(v22, *(_QWORD *)(a1 + 2624)) )
        {
          v26 = v22 * *(_QWORD *)(a1 + 2624) / 0x989680;
        }
        else
        {
          LODWORD(v26) = *(_QWORD *)(a1 + 2624) * (v22 / 0x989680)
                       + *(_QWORD *)(a1 + 2624) * (v22 % 0x989680) / 0x989680;
        }
        VIDSCH_VSYNC_SMOOTHER::ResetSmoother(
          *(VIDSCH_VSYNC_SMOOTHER **)(v19 + 44248),
          *(unsigned int *)(v19 + 82952),
          (unsigned int)v26);
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, v18);
      v22 = 160000LL;
      v21 = 0;
    }
    *(_DWORD *)(v19 + 82944) = v21;
    if ( is_mul_ok(v22, *(_QWORD *)(a1 + 2624)) )
    {
      v23 = v22 * *(_QWORD *)(a1 + 2624) / 0x989680;
    }
    else
    {
      v23 = *(_QWORD *)(a1 + 2624) * (v22 / 0x989680) + *(_QWORD *)(a1 + 2624) * (v22 % 0x989680) / 0x989680;
    }
    v24 = a1 + 16;
    *(_QWORD *)(v19 + 82952) = v23;
    if ( a5 && *(int *)(*(_QWORD *)v24 + 2820LL) >= 2600 )
    {
      *(_DWORD *)(v19 + 82948) ^= (*(_DWORD *)(v19 + 82948) ^ (*a5 >> 11)) & 1;
    }
    else
    {
      *(_DWORD *)(v19 + 82948) &= ~1u;
    }
    if ( *(int *)(*(_QWORD *)v24 + 2820LL) >= 2900 )
    {
      if ( a4[15] * a4[4] != a4[14] * a4[5] )
      {
        v5 = 10000000 * (unsigned __int64)a4[5] / a4[4];
      }
      if ( v5 != *(_DWORD *)(v19 + 82936) )
      {
        WdLogSingleEntry4(4LL, v5, v6, *(unsigned int *)(v19 + 82936), *(unsigned int *)(v19 + 3032));
        if ( (byte_1C0076A44 & 1) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            v27,
            &EventSetBaseDesktopDuration,
            v28,
            v6,
            *(_DWORD *)(v19 + 82936),
            *(_DWORD *)(v19 + 3032),
            v5);
        }
        *(_DWORD *)(v19 + 82936) = v5;
      }
      *(_DWORD *)(v19 + 82932) = 1;
    }
  }
  AcquireSpinLock::Release((AcquireSpinLock *)v29);
  return 0LL;
}
