/*
 * XREFs of Field
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     CreateNameSpaceObject
 *     DereferenceObjectEx
 *     GetNameSpaceObjectNoLock
 *     HeapAlloc
 *     LogError
 *     memmove
 *     memset
 *     ParseFieldList
 *     PrintDebugMessage
 */

__int64 __fastcall Field(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // r15
  size_t v6; // rbx
  _BYTE *v7; // rdi
  _BYTE *Pool2; // r14
  KIRQL v9; // bl
  unsigned int NameSpaceObjectNoLock; // edi
  __int64 v11; // rbx
  _QWORD ***v12; // r14
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE P[128]; // [rsp+40h] [rbp-B8h] BYREF

  v2 = a2[10];
  v16 = 0LL;
  v5 = *(_QWORD *)(a1 + 80);
  v6 = -1LL;
  v7 = *(_BYTE **)(v2 + 32);
  do
  {
    ++v6;
  }
  while ( v7[v6] );
  if ( v6 + 1 >= 0x80 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6 + 1, 'ipcA');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    Pool2 = P;
  }
  memmove(Pool2, v7, v6);
  Pool2[v6] = 0;
  v9 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(Pool2, v5, &v16, 0x80000000);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v9);
  if ( P != Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  v11 = v16;
  if ( !NameSpaceObjectNoLock )
  {
    if ( *(_WORD *)(v16 + 66) == 10 )
    {
      v12 = (_QWORD ***)(a2 + 8);
      NameSpaceObjectNoLock = CreateNameSpaceObject(
                                *(_QWORD **)(a1 + 320),
                                0LL,
                                *(_QWORD *)(a1 + 80),
                                *(_EX_RUNDOWN_REF **)(a1 + 88),
                                a2 + 8,
                                0);
      if ( !NameSpaceObjectNoLock )
      {
        *((_WORD *)*v12 + 33) = 131;
        *((_DWORD *)*v12 + 22) = 8;
        v13 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x4F444648u, *((unsigned int *)*v12 + 22));
        (*v12)[12] = v13;
        if ( v13 )
        {
          memset((*v12)[12], 0, *((unsigned int *)*v12 + 22));
          *(*v12)[12] = v11;
          v14 = *(_QWORD *)(v11 + 96);
          v11 = 0LL;
          NameSpaceObjectNoLock = ParseFieldList(a1, a2[5], *v12, *(_DWORD *)(a2[10] + 56), *(_DWORD *)(v14 + 8));
        }
        else
        {
          NameSpaceObjectNoLock = -1073741670;
          LogError(-1073741670);
          AcpiDiagTraceAmlError(a1, -1073741670);
          PrintDebugMessage(0x33u, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    else
    {
      NameSpaceObjectNoLock = -1072431095;
      LogError(-1072431095);
      AcpiDiagTraceAmlError(a1, -1072431095);
      PrintDebugMessage(0x34u, *(const void **)(a2[10] + 32), 0LL, 0LL, 0LL);
    }
  }
  if ( v11 )
  {
    DereferenceObjectEx(v11);
  }
  return NameSpaceObjectNoLock;
}
