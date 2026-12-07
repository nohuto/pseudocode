/*
 * XREFs of CcPurgeAndClearCacheSection
 * Callers:
 *     CcSetFileSizesEx
 * Callees:
 *     CcGetVirtualAddress
 *     CcPurgeCacheSection
 *     CcReferenceSharedCacheMapFileObject
 *     CcSetDirtyInMask
 *     CcUpdateSharedCacheMapFlag
 *     KeSetEvent
 *     memset
 *     MmFlushSection
 *     MmSetAddressRangeModifiedEx
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall CcPurgeAndClearCacheSection(__int64 a1, LARGE_INTEGER *a2)
{
  LARGE_INTEGER *v2; // r14
  void *v4; // r13
  BOOLEAN v5; // bl
  __int64 result; // rax
  __int64 QuadPart; // rbx
  unsigned int v8; // r12d
  unsigned __int64 v9; // rbx
  _KEVENT *v10; // rcx
  int v11; // [rsp+30h] [rbp-78h] BYREF
  LONGLONG v12; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 *v13[2]; // [rsp+40h] [rbp-68h] BYREF
  void *VirtualAddress; // [rsp+50h] [rbp-58h]
  _OWORD v15[5]; // [rsp+58h] [rbp-50h] BYREF

  v2 = a2;
  v12 = 0LL;
  v15[0] = 0LL;
  v13[0] = 0LL;
  if ( (*(_DWORD *)(a1 + 152) & 0x2000) != 0 )
  {
    if ( ((unsigned __int8)a2 & 1) == 0 )
    {
      return 3221226549LL;
    }
    v2 = (LARGE_INTEGER *)((unsigned __int64)a2 ^ 1);
  }
  v4 = CcReferenceSharedCacheMapFileObject(a1);
  v13[1] = (unsigned __int64 *)v4;
  if ( (v2->LowPart & 0xFFF) == 0 )
  {
    goto LABEL_3;
  }
  QuadPart = v2->QuadPart;
  v12 = v2->QuadPart;
  v2 = (LARGE_INTEGER *)&v12;
  if ( *(_QWORD *)(a1 + 176) && *(_QWORD *)(a1 + 88) )
  {
    v8 = 4096 - (QuadPart & 0xFFF);
    VirtualAddress = (void *)CcGetVirtualAddress(a1, QuadPart, v13, &v11, 1, 0);
    memset(VirtualAddress, 0, v8);
    if ( QuadPart > *(_QWORD *)(a1 + 48) )
    {
      MmSetAddressRangeModifiedEx((unsigned __int64)VirtualAddress, 1LL);
      CcUpdateSharedCacheMapFlag(a1, 0x20000, 1);
    }
    else
    {
      CcSetDirtyInMask(a1, &v12, v8, 0LL);
    }
    v12 = v8 + QuadPart;
    v9 = v13[0][1];
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)v13[0] + 4) )
    {
      v10 = *(_KEVENT **)(v9 + 192);
      if ( v10 )
      {
        KeSetEvent(v10, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 552));
    }
    goto LABEL_3;
  }
  MmFlushSection(*((__int64 **)v4 + 5), (unsigned __int64 *)&v12, 1LL, 0LL, v15, 0);
  result = LODWORD(v15[0]);
  if ( SLODWORD(v15[0]) >= 0 )
  {
LABEL_3:
    v5 = CcPurgeCacheSection(*((PSECTION_OBJECT_POINTERS *)v4 + 5), v2, 0, 0);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(a1 + 96), (unsigned __int64)v4, 0x63536343u);
    return v5 == 0 ? 0xC0000435 : 0;
  }
  return result;
}
