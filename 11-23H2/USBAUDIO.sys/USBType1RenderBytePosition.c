/*
 * XREFs of USBType1RenderBytePosition
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     USBHwGetClockRatio
 *     WPP_RECORDER_AND_TRACE_SF_di
 *     WPP_RECORDER_AND_TRACE_SF_id
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall USBType1RenderBytePosition(__int64 a1, LARGE_INTEGER *a2)
{
  unsigned __int64 v2; // r15
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // r13
  __int64 v7; // r12
  KIRQL v8; // al
  KIRQL v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  ULONG LowPart; // r13d
  char v13; // dl
  char v14; // r8
  __int64 *i; // rcx
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // r12
  LARGE_INTEGER v20; // rax
  unsigned int v21; // r13d
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rax
  char v24; // dl
  char v25; // r8
  char v26; // dl
  char v27; // r8
  LARGE_INTEGER v28; // rax
  LARGE_INTEGER v29; // rcx
  LARGE_INTEGER v31; // r8
  __int64 v32; // [rsp+20h] [rbp-78h]
  __int64 v33; // [rsp+28h] [rbp-70h]
  __int64 v34; // [rsp+30h] [rbp-68h]
  __int64 v35; // [rsp+38h] [rbp-60h]
  __int128 v36; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v38; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v39; // [rsp+B8h] [rbp+20h]

  v2 = 0LL;
  v38 = 0LL;
  v4 = 0;
  v36 = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( !v5 )
  {
    return 3221225860LL;
  }
  v6 = *(_QWORD *)(v5 + 16);
  if ( !v6 )
  {
    return 3221225860LL;
  }
  v7 = *(_QWORD *)(v5 + 152);
  if ( !v7 )
  {
    return 3221225860LL;
  }
  a2[2].QuadPart = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 112));
  v9 = v8;
  if ( !*(_BYTE *)(v7 + 12) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 112), v8);
    USBHwGetClockRatio((_QWORD *)v5, &v36, &v38);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 112));
  }
  a2[1] = KeQueryPerformanceCounter(a2);
  if ( *(_BYTE *)(v5 + 45) )
  {
    v10 = *(_QWORD *)(v6 + 16);
    PerformanceFrequency.LowPart = 0;
    v11 = *(_QWORD *)(*(_QWORD *)(v10 + 72) + 56LL);
    if ( v11 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER *))(v11 + 40))(*(_QWORD *)(v11 + 8), &PerformanceFrequency);
      if ( v4 >= 0 )
      {
        LowPart = PerformanceFrequency.LowPart;
        PerformanceFrequency.QuadPart = 0LL;
        KeQueryPerformanceCounter(&PerformanceFrequency);
        v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        v14 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
           && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
        if ( v13 || v14 )
        {
          WPP_RECORDER_AND_TRACE_SF_di(
            WPP_GLOBAL_Control->Logger,
            v13,
            v14,
            WPP_GLOBAL_Control->AutoLogContext,
            v32,
            v33,
            v34,
            v35);
        }
        for ( i = *(__int64 **)(v5 + 64); i != (__int64 *)(v5 + 64); i = (__int64 *)*i )
        {
          v16 = i[3];
          v17 = *(_DWORD *)(v16 + 128);
          if ( v17 )
          {
            v18 = LowPart - v17;
            if ( (unsigned int)v18 < *(_DWORD *)(v16 + 132) )
            {
              v19 = v38;
              a2[2].QuadPart += *(unsigned int *)(v16 + 12 * v18 + 140);
              v39 = *(_QWORD *)(v5 + 152);
              if ( v19 )
              {
                PerformanceFrequency.QuadPart = 0LL;
                v20 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v21 = LowPart - v36;
                v22 = ((10000000 * HIDWORD(v20.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                    + (((10000000 * HIDWORD(v20.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                     + 10000000LL * v20.LowPart)
                    / PerformanceFrequency.QuadPart;
                v23 = v22;
                if ( v22 >= *((_QWORD *)&v36 + 1) + v19 * (unsigned __int64)v21 )
                {
                  v23 = *((_QWORD *)&v36 + 1) + v19 * v21;
                }
                v2 = (v22 - v23) * (unsigned int)(*(_DWORD *)(v5 + 104) * *(_DWORD *)(v39 + 8)) / (1000 * v19);
                v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
                   && WPP_GLOBAL_Control->Level >= 5u;
                v25 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                   && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
                if ( v24 || v25 )
                {
                  WPP_RECORDER_AND_TRACE_SF_ii(
                    WPP_GLOBAL_Control->Logger,
                    v24,
                    v25,
                    WPP_GLOBAL_Control->AutoLogContext,
                    v32,
                    v33,
                    0xAu,
                    (GUID *)&WPP_759516571a483378dff0e4f05a7828f9_Traceguids);
                }
              }
              a2[2].QuadPart += v2;
              v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
                 && WPP_GLOBAL_Control->Level >= 5u;
              v27 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                 && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
              if ( v26 || v27 )
              {
                WPP_RECORDER_AND_TRACE_SF_id(
                  WPP_GLOBAL_Control->Logger,
                  v26,
                  v27,
                  WPP_GLOBAL_Control->AutoLogContext,
                  v32,
                  v33,
                  v34,
                  v35);
              }
              break;
            }
            if ( (unsigned int)v18 < 0x7FFFFFFF )
            {
              a2[2].QuadPart += *((unsigned int *)i + 9);
            }
          }
        }
        v28.QuadPart = a2[2].QuadPart + *(_QWORD *)(v5 + 88);
        a2[2] = v28;
        v29 = *(LARGE_INTEGER *)(v5 + 80);
        if ( v28.QuadPart > (unsigned __int64)v29.QuadPart
          || (v29 = *(LARGE_INTEGER *)(v5 + 96), v28.QuadPart < (unsigned __int64)v29.QuadPart) )
        {
          a2[2] = v29;
        }
      }
    }
    else
    {
      v4 = -1073741637;
    }
  }
  else
  {
    v31 = *(LARGE_INTEGER *)(v5 + 88);
    if ( v31.QuadPart <= *(_QWORD *)(v5 + 96) )
    {
      v31 = *(LARGE_INTEGER *)(v5 + 96);
    }
    a2[2] = v31;
  }
  a2[4] = KeQueryPerformanceCounter(0LL);
  *(LARGE_INTEGER *)(v5 + 96) = a2[2];
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 112), v9);
  return (unsigned int)v4;
}
