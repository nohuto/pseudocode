/*
 * XREFs of XilCoreCommonBuffer_AllocateBuffers
 * Callers:
 *     XilCoreCommonBuffer_AcquireBuffer
 *     XilCoreCommonBuffer_AcquireBuffers
 *     XilCoreCommonBuffer_Create
 *     XilCoreCommonBuffer_PreAllocateBuffers
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DmaEnabler_AllocateCommonBufferPage
 *     SecureDmaEnabler_AllocateCommonBufferPage
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddqDddd
 *     WPP_RECORDER_SF_qdd
 */

void __fastcall XilCoreCommonBuffer_AllocateBuffers(__int64 **a1, __int64 a2, int a3)
{
  unsigned int v3; // r12d
  unsigned int v7; // ebp
  __int64 v8; // rax
  int v9; // r13d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 *v13; // r15
  __int64 **v14; // rdi
  KIRQL v15; // al
  __int64 v16; // r14
  _QWORD *v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  __int64 ***v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v28[8]; // [rsp+28h] [rbp-80h]
  __int64 v29; // [rsp+30h] [rbp-78h]
  __int64 v30; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+18h]
  __int64 i; // [rsp+C8h] [rbp+20h]

  v3 = 0;
  v31 = 0LL;
  v30 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qdd(
      (PVOID)a1[1][9],
      5u,
      8u,
      0xBu,
      (LPGUID)&WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids,
      a2,
      *(_DWORD *)(a2 + 24),
      *(_DWORD *)(a2 + 28));
  }
  _InterlockedIncrement((volatile signed __int32 *)a1 + 52);
  v7 = ((unsigned int)(a3 * *(_DWORD *)a2) >> 12) + (((a3 * *(_DWORD *)a2) & 0xFFF) != 0);
  v8 = 0x1000u / *(_DWORD *)a2;
  v32 = 0x1000u / *(_DWORD *)a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LODWORD(v29) = v8;
    *(_DWORD *)v28 = v7;
    WPP_RECORDER_SF_dd(
      (PVOID)a1[1][9],
      5u,
      8u,
      0xCu,
      (LPGUID)&WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids,
      *(_QWORD *)v28,
      v29);
    v8 = v32;
  }
  v9 = 0;
  if ( v7 )
  {
    v10 = 88 * v8 + 32;
    for ( i = v10; ; v10 = i )
    {
      v11 = **a1;
      v12 = *((_BYTE *)*a1 + 80)
          ? SecureDmaEnabler_AllocateCommonBufferPage(*(__int64 **)(v11 + 104), v10, &v30, &v31)
          : DmaEnabler_AllocateCommonBufferPage(*(__int64 **)(v11 + 96), v10, &v30, &v31);
      if ( v12 < 0 )
      {
        break;
      }
      v13 = (__int64 *)v30;
      if ( (*(_DWORD *)(v30 + 8) & 0xFFF) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_((PVOID)a1[1][9], 3u, 8u, 0xDu, (LPGUID)&WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids);
        }
        if ( *((_BYTE *)*a1 + 80) )
        {
          SecureDmaEnabler_FreeCommonBufferPage(*(_QWORD *)(**a1 + 104), (__int64)v13);
        }
        else
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 1664))(WdfDriverGlobals, v13[2]);
        }
      }
      else
      {
        v14 = a1 + 2;
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 2);
        v16 = v31;
        *((_BYTE *)a1 + 25) = v15;
        ++*((_DWORD *)a1 + 50);
        *(_QWORD *)(v16 + 24) = v13;
        *(_BYTE *)(v16 + 16) = 1;
        v17 = *(_QWORD **)(a2 + 56);
        if ( *v17 != a2 + 48 )
        {
LABEL_33:
          __fastfail(3u);
        }
        *(_QWORD *)v16 = a2 + 48;
        *(_QWORD *)(v16 + 8) = v17;
        *v17 = v16;
        *(_QWORD *)(a2 + 56) = v16;
        if ( v32 )
        {
          v18 = a2 + 32;
          v19 = (_QWORD *)(v16 + 80);
          do
          {
            v20 = *v13;
            *(v19 - 4) = *v13;
            *(v19 - 4) = v20 + *(_DWORD *)a2 * v3;
            v21 = v13[1];
            *(v19 - 3) = v21;
            v22 = *(_DWORD *)a2 * v3;
            *(v19 - 2) = v16;
            *(v19 - 3) = v21 + v22;
            *((_DWORD *)v19 - 2) = *(_DWORD *)a2;
            v23 = *(_QWORD **)(v18 + 8);
            if ( *v23 != v18 )
            {
              goto LABEL_33;
            }
            *(v19 - 5) = v23;
            *(v19 - 6) = v18;
            *v23 = v19 - 6;
            *(_QWORD *)(v18 + 8) = v19 - 6;
            v24 = (__int64 ***)a1[21];
            if ( *v24 != a1 + 20 )
            {
              goto LABEL_33;
            }
            *v19 = a1 + 20;
            v19[1] = v24;
            *v24 = (__int64 **)v19;
            a1[21] = v19;
            v25 = (unsigned int)(*(_DWORD *)(a2 + 24) + 1);
            v26 = (unsigned int)(*(_DWORD *)(a2 + 28) + 1);
            *(_DWORD *)(a2 + 24) = v25;
            *(_DWORD *)(a2 + 28) = v26;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_ddqDddd((PVOID)a1[1][9], v25, v18, v26, MessageGuid, v9, v3, *(v19 - 4));
                v18 = a2 + 32;
              }
            }
            ++v3;
            v19 += 11;
          }
          while ( v3 < v32 );
          v14 = a1 + 2;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v14, *((_BYTE *)v14 + 9));
        v3 = 0;
      }
      if ( ++v9 >= v7 )
      {
        break;
      }
    }
  }
}
