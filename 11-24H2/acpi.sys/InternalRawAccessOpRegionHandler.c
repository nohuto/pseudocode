/*
 * XREFs of InternalRawAccessOpRegionHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIDereferenceHandleEx
 *     AMLIGetFieldUnitRegionObj
 *     AMLIGetParent
 *     memmove
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall InternalRawAccessOpRegionHandler(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // r12
  __int64 v11; // r13
  int v12; // eax
  _DWORD *v13; // r14
  unsigned int v14; // ebp
  _QWORD *Pool2; // rax
  _QWORD *v16; // rdi
  size_t v17; // r8
  KIRQL v18; // bp
  _QWORD *v19; // rbx
  unsigned int v20; // ebp
  char v22[8]; // [rsp+28h] [rbp-60h]
  int v23; // [rsp+40h] [rbp-48h] BYREF
  HANDLE hHeap[8]; // [rsp+48h] [rbp-40h] BYREF

  hHeap[0] = 0LL;
  if ( (unsigned int)AMLIGetFieldUnitRegionObj((__int64 *)a3, (__int64 *)hHeap) )
  {
    return 3221225473LL;
  }
  v9 = (volatile signed __int32 *)hHeap[0];
  if ( !hHeap[0] )
  {
    return 3221225473LL;
  }
  v10 = (volatile signed __int32 *)AMLIGetParent((__int64)hHeap[0]);
  AMLIDereferenceHandleEx(v9);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0xAu,
      (LPGUID)&WPP_9ef05ceb035234280bcd8cf150c08e0d_Traceguids,
      a3,
      v10);
  }
  if ( !a5 || !*(_QWORD *)(a5 + 16) )
  {
    return 3221225473LL;
  }
  if ( *(_WORD *)(a4 + 2) == 1 )
  {
    v11 = a4 + 16;
    v12 = 8;
  }
  else
  {
    v11 = *(_QWORD *)(a4 + 32);
    v12 = *(_DWORD *)(a4 + 24);
  }
  v13 = (_DWORD *)(a3 + 36);
  v23 = v12;
  if ( !*(_DWORD *)(a3 + 28) || (v14 = *v13 + 56, v14 <= 0x40) )
  {
    v14 = 64;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'OpcA');
  v16 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 1) = v14;
  *(_DWORD *)Pool2 = 1;
  *((_BYTE *)Pool2 + 8) = a1;
  *((_BYTE *)Pool2 + 9) = *(_BYTE *)(a3 + 20) & 0xF;
  *((_BYTE *)Pool2 + 12) = (*(_DWORD *)(a3 + 20) >> 4) & 6;
  *((_BYTE *)Pool2 + 10) = BYTE1(*(_DWORD *)(a3 + 20));
  Pool2[2] = a2;
  *((_DWORD *)Pool2 + 6) = *(_DWORD *)(a3 + 8);
  *((_DWORD *)Pool2 + 7) = *(_DWORD *)(a3 + 12);
  *((_DWORD *)Pool2 + 8) = *(_DWORD *)(a3 + 16);
  *((_BYTE *)Pool2 + 11) = *(_BYTE *)(a3 + 24);
  if ( *(_DWORD *)(a3 + 28) )
  {
    *((_DWORD *)Pool2 + 12) = *(_DWORD *)(a3 + 32);
    v17 = (unsigned int)*v13;
    *((_DWORD *)Pool2 + 13) = *v13;
    memmove(Pool2 + 7, (const void *)(a3 + 40), v17);
  }
  v18 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v19 = *(_QWORD **)(*(_QWORD *)v10 + 104LL);
  if ( v19 )
  {
    v19 = (_QWORD *)v19[96];
    if ( v19 )
    {
      ObfReferenceObject(v19);
    }
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v18);
  v16[5] = v19;
  v20 = (*(__int64 (__fastcall **)(_QWORD *, __int64, int *, _QWORD, __int64, __int64))(a5 + 16))(
          v16,
          v11,
          &v23,
          *(_QWORD *)(a5 + 24),
          a6,
          a7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = v20;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0xBu,
      (LPGUID)&WPP_9ef05ceb035234280bcd8cf150c08e0d_Traceguids,
      *(_QWORD *)v22);
  }
  if ( v19 )
  {
    ObfDereferenceObject(v19);
  }
  if ( v20 == -1073741789 )
  {
    *(_DWORD *)(a4 + 16) = v23;
    *(_WORD *)(a4 + 2) = 1;
  }
  ExFreePoolWithTag(v16, 'OpcA');
  AMLIDereferenceHandleEx(v10);
  return v20;
}
