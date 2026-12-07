/*
 * XREFs of CmosConfigSpaceHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     CmosConfigSpaceHandlerWorker
 *     CmosGetOpRegionType
 */

__int64 __fastcall CmosConfigSpaceHandler(
        int a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *Pool2; // rax
  __int64 v13; // rbx
  __int64 result; // rax
  __int64 v15; // rdx
  int OpRegionType; // esi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'FpcA');
  v13 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = a1;
  Pool2[1] = a2;
  dword_1C006F938 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement(a2 + 2);
  }
  Pool2[3] = a5;
  *((_DWORD *)Pool2 + 8) = a6;
  Pool2[5] = a7;
  Pool2[6] = a8;
  *((_DWORD *)Pool2 + 4) = a3;
  *((_DWORD *)Pool2 + 5) = a4;
  Pool2[7] = AMLIGetParent((__int64)a2);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 104LL) )
  {
    return CmosConfigSpaceHandlerWorker((__int64)a2, 0LL, 0LL, (unsigned int *)v13);
  }
  OpRegionType = CmosGetOpRegionType((__int64)a2, v15, v13);
  result = 259LL;
  if ( OpRegionType == 259 )
  {
    return result;
  }
  if ( OpRegionType >= 0 )
  {
    return CmosConfigSpaceHandlerWorker((__int64)a2, 0LL, 0LL, (unsigned int *)v13);
  }
  (*(void (__fastcall **)(_QWORD))(v13 + 40))(*(_QWORD *)(v13 + 48));
  AMLIDereferenceHandleEx(*(volatile signed __int32 **)(v13 + 8));
  AMLIDereferenceHandleEx(*(volatile signed __int32 **)(v13 + 56));
  ExFreePoolWithTag((PVOID)v13, 0);
  return (unsigned int)OpRegionType;
}
