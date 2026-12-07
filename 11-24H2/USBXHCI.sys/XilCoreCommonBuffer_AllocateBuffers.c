/*
 * XREFs of XilCoreCommonBuffer_AllocateBuffers
 * Callers:
 *     XilCoreCommonBuffer_AcquireBuffer
 *     XilCoreCommonBuffer_AcquireBuffers
 *     XilCoreCommonBuffer_Create
 *     XilCoreCommonBuffer_PreAllocateBuffers
 * Callees:
 *     _guard_dispatch_icall
 *     DmaEnabler_AllocateCommonBufferPage
 *     SecureDmaEnabler_AllocateCommonBufferPage
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddqDddd
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall XilCoreCommonBuffer_AllocateBuffers(__int64 **a1, __int64 a2, int a3)
{
  unsigned int v3; // ebp
  unsigned int v7; // r13d
  __int64 result; // rax
  unsigned int i; // r12d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // r15
  __int64 **v13; // rdi
  KIRQL v14; // al
  __int64 v15; // r14
  _QWORD *v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 ***v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v27[8]; // [rsp+28h] [rbp-70h]
  __int64 v28; // [rsp+30h] [rbp-68h]
  char v29[4]; // [rsp+30h] [rbp-68h]
  int v30; // [rsp+38h] [rbp-60h]
  __int64 v31; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v33; // [rsp+B0h] [rbp+18h]

  v3 = 0;
  v32 = 0LL;
  v31 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v30 = *(_DWORD *)(a2 + 28);
    *(_DWORD *)v29 = *(_DWORD *)(a2 + 24);
    WPP_RECORDER_SF_qDD(
      (PVOID)a1[1][9],
      5u,
      8u,
      0xCu,
      (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
      a2,
      *(_DWORD *)v29,
      v30);
  }
  _InterlockedIncrement((volatile signed __int32 *)a1 + 52);
  v7 = ((unsigned int)(a3 * *(_DWORD *)a2) >> 12) + (((a3 * *(_DWORD *)a2) & 0xFFF) != 0);
  result = 0x1000u / *(_DWORD *)a2;
  v33 = 0x1000u / *(_DWORD *)a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LODWORD(v28) = result;
    *(_DWORD *)v27 = v7;
    WPP_RECORDER_SF_dd(
      (PVOID)a1[1][9],
      5u,
      8u,
      0xDu,
      (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
      *(_QWORD *)v27,
      v28);
    result = v33;
  }
  for ( i = 0; i < v7; ++i )
  {
    v10 = 104 * result + 32;
    v11 = **a1;
    result = *((_BYTE *)*a1 + 80)
           ? SecureDmaEnabler_AllocateCommonBufferPage(*(__int64 **)(v11 + 104), v10, 0x1000uLL, &v31, &v32)
           : DmaEnabler_AllocateCommonBufferPage(*(_QWORD **)(v11 + 96), v10, 4096LL, &v31, &v32);
    if ( (int)result < 0 )
    {
      break;
    }
    v12 = (__int64 *)v31;
    if ( (*(_DWORD *)(v31 + 8) & 0xFFF) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_((PVOID)a1[1][9], 3u, 8u, 0xEu, (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids);
      }
      if ( *((_BYTE *)*a1 + 80) )
      {
        SecureDmaEnabler_FreeCommonBufferPage(*(_QWORD *)(**a1 + 104), v12);
      }
      else
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1664))(WdfDriverGlobals, v12[2]);
      }
    }
    else
    {
      v13 = a1 + 2;
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 2);
      v15 = v32;
      *((_BYTE *)a1 + 25) = v14;
      ++*((_DWORD *)a1 + 50);
      *(_QWORD *)(v15 + 24) = v12;
      *(_BYTE *)(v15 + 16) = 1;
      v16 = *(_QWORD **)(a2 + 56);
      if ( *v16 != a2 + 48 )
      {
LABEL_15:
        __fastfail(3u);
      }
      *(_QWORD *)v15 = a2 + 48;
      *(_QWORD *)(v15 + 8) = v16;
      *v16 = v15;
      *(_QWORD *)(a2 + 56) = v15;
      if ( v33 )
      {
        v17 = a2 + 32;
        v18 = (_QWORD *)(v15 + 80);
        do
        {
          v19 = *v12;
          *(v18 - 4) = *v12;
          *(v18 - 4) = v19 + *(_DWORD *)a2 * v3;
          v20 = v12[1];
          *(v18 - 3) = v20;
          v21 = *(_DWORD *)a2 * v3;
          *(v18 - 2) = v15;
          *(v18 - 3) = v20 + v21;
          *((_DWORD *)v18 - 2) = *(_DWORD *)a2;
          v22 = *(_QWORD **)(v17 + 8);
          if ( *v22 != v17 )
          {
            goto LABEL_15;
          }
          *(v18 - 5) = v22;
          *(v18 - 6) = v17;
          *v22 = v18 - 6;
          *(_QWORD *)(v17 + 8) = v18 - 6;
          v23 = (__int64 ***)a1[21];
          if ( *v23 != a1 + 20 )
          {
            goto LABEL_15;
          }
          *v18 = a1 + 20;
          v18[1] = v23;
          *v23 = (__int64 **)v18;
          a1[21] = v18;
          v24 = (unsigned int)(*(_DWORD *)(a2 + 24) + 1);
          v25 = (unsigned int)(*(_DWORD *)(a2 + 28) + 1);
          *(_DWORD *)(a2 + 24) = v24;
          *(_DWORD *)(a2 + 28) = v25;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_ddqDddd((PVOID)a1[1][9], v24, v17, v25, MessageGuid, i, v3, *(v18 - 4));
              v17 = a2 + 32;
            }
          }
          ++v3;
          v18 += 13;
        }
        while ( v3 < v33 );
        v13 = a1 + 2;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v13, *((_BYTE *)v13 + 9));
      v3 = 0;
    }
    result = v33;
  }
  return result;
}
