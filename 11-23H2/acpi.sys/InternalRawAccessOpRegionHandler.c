/*
 * XREFs of InternalRawAccessOpRegionHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIInternalGetDeviceFromNSOBJ
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     DereferenceObjectEx
 *     GetFieldUnitRegionObj
 *     memmove
 *     WPP_RECORDER_SF_d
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
  volatile signed __int32 *v7; // rbx
  int FieldUnitRegionObj; // ebp
  __int64 v11; // rdx
  volatile signed __int32 *v12; // r12
  __int64 v13; // r13
  int v14; // eax
  bool v15; // zf
  _DWORD *v16; // r14
  unsigned int v17; // ebp
  _QWORD *Pool2; // rax
  __int64 v19; // r8
  _QWORD *v20; // rbx
  size_t v22; // r8
  PVOID v23; // rbp
  unsigned int v24; // edi
  char v25[8]; // [rsp+28h] [rbp-70h]
  int v26; // [rsp+40h] [rbp-58h] BYREF
  __int64 v27; // [rsp+48h] [rbp-50h] BYREF
  PVOID Object[9]; // [rsp+50h] [rbp-48h] BYREF

  Object[0] = 0LL;
  v7 = 0LL;
  v27 = 0LL;
  dword_1C006F938 = 0;
  pszDest = 0;
  FieldUnitRegionObj = GetFieldUnitRegionObj((__int64 *)a3, &v27);
  if ( FieldUnitRegionObj >= 0 )
  {
    v11 = v27;
    if ( v27 )
    {
      v7 = (volatile signed __int32 *)(v27 + 120);
      dword_1C006F938 = 0;
      pszDest = 0;
      if ( (gdwfAMLI & 4) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v27 + 128), 1u);
        v11 = v27;
      }
      DereferenceObjectEx(v11);
    }
  }
  if ( FieldUnitRegionObj || !v7 )
  {
    return 3221225473LL;
  }
  v12 = (volatile signed __int32 *)AMLIGetParent((__int64)v7);
  AMLIDereferenceHandleEx(v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0xAu,
      (LPGUID)&WPP_46f050f87a9c3f86e1bf3d4ff5286087_Traceguids,
      a3,
      v12);
  }
  if ( !a5 || !*(_QWORD *)(a5 + 16) )
  {
    return 3221225473LL;
  }
  if ( *(_WORD *)(a4 + 2) == 1 )
  {
    v13 = a4 + 16;
    v14 = 8;
  }
  else
  {
    v13 = *(_QWORD *)(a4 + 32);
    v14 = *(_DWORD *)(a4 + 24);
  }
  v15 = *(_DWORD *)(a3 + 28) == 0;
  v16 = (_DWORD *)(a3 + 36);
  v26 = v14;
  if ( v15 || (v17 = *v16 + 56, v17 <= 0x40) )
  {
    v17 = 64;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'OpcA');
  v20 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 1) = v17;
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
    v22 = (unsigned int)*v16;
    *((_DWORD *)Pool2 + 13) = *v16;
    memmove(Pool2 + 7, (const void *)(a3 + 40), v22);
  }
  ACPIInternalGetDeviceFromNSOBJ((__int64)v12, Object, v19, 0LL);
  v23 = Object[0];
  v20[5] = Object[0];
  v24 = (*(__int64 (__fastcall **)(_QWORD *, __int64, int *, _QWORD, __int64, __int64))(a5 + 16))(
          v20,
          v13,
          &v26,
          *(_QWORD *)(a5 + 24),
          a6,
          a7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v25 = v24;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0xBu,
      (LPGUID)&WPP_46f050f87a9c3f86e1bf3d4ff5286087_Traceguids,
      *(_QWORD *)v25);
  }
  if ( v23 )
  {
    ObfDereferenceObject(v23);
  }
  if ( v24 == -1073741789 )
  {
    *(_WORD *)(a4 + 2) = 1;
    *(_DWORD *)(a4 + 16) = v26;
  }
  ExFreePoolWithTag(v20, 'OpcA');
  AMLIDereferenceHandleEx(v12);
  return v24;
}
