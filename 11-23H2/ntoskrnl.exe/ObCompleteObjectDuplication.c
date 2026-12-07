/*
 * XREFs of ObCompleteObjectDuplication
 * Callers:
 *     AlpcpExposeHandleAttribute
 *     AlpcpQueryHandleInformationMessage
 * Callees:
 *     EtwTraceDuplicateHandle
 *     ExCreateHandleEx
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpDecrementHandleCount
 *     ObpFilterOperation
 *     ObpIncrementHandleCountEx
 *     ObpPostInterceptHandleDuplicate
 *     ObpPreInterceptHandleDuplicate
 *     ObReferenceProcessHandleTable
 *     SeAuditHandleDuplication
 *     SeAuditingWithTokenForSubcategory
 */

__int64 __fastcall ObCompleteObjectDuplication(__int64 a1, __int64 a2, unsigned __int8 a3, __int64 *a4, int *a5)
{
  unsigned __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // r9
  char v12; // r12
  int v13; // esi
  __int64 v14; // r10
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // r10
  __int64 Handle; // r14
  int *v19; // rcx
  int v20; // eax
  __int64 v22; // r9
  int v23; // eax
  int v24; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h]
  _QWORD v26[2]; // [rsp+50h] [rbp-10h] BYREF
  int v27; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v9 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)a2);
  v10 = v9;
  if ( v9 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    v12 = v9 == ObpKernelHandleTable;
    v27 = *(_DWORD *)(a1 + 24);
    v13 = ObpIncrementHandleCountEx(2u, (__int64)&v27, (struct _KPROCESS *)a2, v11, a3, *(_DWORD *)(a1 + 36), 0LL);
    if ( v13 >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 16);
      v15 = v14 - 48;
      v16 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v14 - 48 + 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v14 - 48) >> 8)];
      v26[1] = v26;
      v26[0] = v26;
      v25 = v16;
      if ( !ObpFilterOperation(v16) )
      {
LABEL_4:
        ObfReferenceObjectWithTag(*(PVOID *)(a1 + 16), 'nHbO');
        Handle = ExCreateHandleEx(v10, v15, v27, *(_DWORD *)(a1 + 36), a1 + 28);
        if ( Handle )
        {
          if ( (*(_DWORD *)(a1 + 36) & 4) != 0 && SeAuditingWithTokenForSubcategory(124, 0LL) )
          {
            SeAuditHandleDuplication(*(_QWORD *)(a1 + 8), Handle, *(_QWORD *)a1, a2);
          }
        }
        else
        {
          ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 16), 'uDbO');
          ObpDecrementHandleCount((_KPROCESS *)a2, v15);
          v13 = -1073741670;
        }
        if ( v12 == 1 )
        {
          Handle |= 0xFFFFFFFF80000000uLL;
        }
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 1112));
        if ( (_QWORD *)v26[0] != v26 )
        {
          ObpPostInterceptHandleDuplicate(*(_QWORD *)(a1 + 16), v12, v13, v27, v26);
        }
        if ( v13 >= 0 )
        {
          v19 = a5;
          v20 = v27;
          *a4 = Handle;
          *v19 = v20;
        }
        if ( (xmmword_140D1EAD0 & 0x40) != 0 && v13 >= 0 )
        {
          EtwTraceDuplicateHandle(
            *(_QWORD *)(a1 + 8),
            Handle,
            *(_QWORD *)(a1 + 16),
            *(_DWORD *)(*(_QWORD *)a1 + 1088LL),
            *(_DWORD *)(a2 + 1088),
            v25);
        }
        return (unsigned int)v13;
      }
      v22 = *(_QWORD *)a1;
      v24 = v27;
      v13 = ObpPreInterceptHandleDuplicate(v17, v12, &v24, v22, a2, v26);
      if ( v13 >= 0 )
      {
        v23 = v27;
        if ( !v12 )
        {
          v23 = v24;
        }
        v27 = v23;
        goto LABEL_4;
      }
      ObpDecrementHandleCount((_KPROCESS *)a2, v15);
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 1112));
    return (unsigned int)v13;
  }
  return 3221225738LL;
}
