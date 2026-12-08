/*
 * XREFs of ObReferenceFileObjectForWrite
 * Callers:
 *     IopIoRingReferenceFileObject
 *     NtCopyFileChunk
 * Callees:
 *     IoComputeDesiredAccessFileObject
 *     KeLeaveCriticalRegionThread
 *     ObpAuditObjectAccess
 *     ObpHandlesToObjectAreRevoked
 *     ObpPushStackInfo
 *     ObpReferenceObjectByHandle
 *     PsDereferenceSiloContext
 */

__int64 __fastcall ObReferenceFileObjectForWrite(
        ULONG_PTR BugCheckParameter1,
        char a2,
        _QWORD *a3,
        struct _OBJECT_HANDLE_INFORMATION *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR v8; // rbx
  _KPROCESS *Process; // rax
  ULONG_PTR v10; // r14
  __int64 *v11; // rsi
  volatile signed __int64 *v12; // rdi
  int v13; // r12d
  int v14; // r8d
  __int64 v15; // rcx
  char v16; // al
  unsigned int v18; // ebx
  volatile signed __int64 *v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-40h]
  __int128 v21; // [rsp+40h] [rbp-38h] BYREF
  int v22; // [rsp+80h] [rbp+8h] BYREF

  v22 = 0;
  v19 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v8 = BugCheckParameter1;
  v21 = 0LL;
  if ( (BugCheckParameter1 & 0x80000000) != 0LL )
  {
    if ( !a2 && BugCheckParameter1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v10 = ObpKernelHandleTable;
      v8 = BugCheckParameter1 ^ 0xFFFFFFFF80000000uLL;
      goto LABEL_3;
    }
    return 3221225480LL;
  }
  Process = CurrentThread->ApcState.Process;
  v10 = Process[1].Affinity.StaticBitmap[28];
  if ( (Process[1].DirectoryTableBase & 0x400000000000000LL) == 0 )
  {
    return 3221225480LL;
  }
LABEL_3:
  --CurrentThread->KernelApcDisable;
  v20 = (__int64 *)ObpReferenceObjectByHandle(v10, v8, (__int64 *)&v21, &v19);
  v11 = v20;
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v11 )
  {
    v12 = v19;
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)v19, 1, 1, 1953261124);
    }
    if ( (int)IoComputeDesiredAccessFileObject((__int64)(v12 + 6), &v22) < 0 )
    {
      v18 = -1073741788;
    }
    else
    {
      v13 = v22;
      v14 = DWORD2(v21) & 0x1FFFFFF;
      v15 = ((__int64)v21 >> 17) & 7;
      a4->GrantedAccess = DWORD2(v21) & 0x1FFFFFF;
      v16 = v15 | 8;
      if ( (DWORD2(v21) & 0x2000000) == 0 )
      {
        v16 = v15;
      }
      a4->HandleAttributes = v16 & 7;
      if ( (v14 & v13) != 0 )
      {
        if ( a2 && ObpHandlesToObjectAreRevoked((__int64)v12) )
        {
          v18 = -1073700858;
        }
        else
        {
          if ( (a4->HandleAttributes & 4) == 0 || !v13 || !a2 || ObpAuditObjectAccess(v10, v8, v20, v12, v13) )
          {
            *a3 = v12 + 6;
            return 0LL;
          }
          v18 = -1073741816;
        }
      }
      else
      {
        v18 = -1073741790;
      }
    }
    PsDereferenceSiloContext((PVOID)(v12 + 6));
  }
  else
  {
    v18 = -1073741816;
  }
  *a3 = 0LL;
  return v18;
}
