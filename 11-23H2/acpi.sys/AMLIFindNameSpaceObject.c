/*
 * XREFs of AMLIFindNameSpaceObject
 * Callers:
 *     ACPIIoctlEnumChildren
 * Callees:
 *     __security_check_cookie
 *     DereferenceObjectEx
 *     FindNSObjMainNoLock
 *     GetBaseObject
 *     GetObjectPath
 *     memmove
 *     PrintDebugMessage
 */

__int64 __fastcall AMLIFindNameSpaceObject(__int64 *a1, __int64 a2, int a3, _BYTE *a4)
{
  size_t v8; // rbx
  _BYTE *Pool2; // rdi
  unsigned int NSObjMainNoLock; // esi
  __int64 BaseObject; // rax
  __int64 v13; // rbp
  char *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  const __int64 *v16; // r8
  char *v17; // rbx
  __int64 v18; // rax
  KIRQL v19; // bl
  _BYTE P[128]; // [rsp+30h] [rbp-C8h] BYREF

  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a4[v8] );
  if ( v8 + 1 >= 0x80 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8 + 1, 'ipcA');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    Pool2 = P;
  }
  memmove(Pool2, a4, v8);
  Pool2[v8] = 0;
  if ( (*(_BYTE *)(*a1 + 64) & 4) != 0 )
  {
    NSObjMainNoLock = -1073741738;
  }
  else
  {
    BaseObject = GetBaseObject(*a1);
    v13 = BaseObject;
    if ( (gDebugger & 8) != 0 )
    {
      ObjectPath = GetObjectPath(BaseObject);
      CurrentThread = KeGetCurrentThread();
      v16 = &qword_1C00622D0;
      v17 = ObjectPath;
      if ( ObjectPath )
      {
        v16 = (const __int64 *)ObjectPath;
      }
      PrintDebugMessage(53, CurrentThread, v16, 0LL, 0LL);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
    }
    v18 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 24) = 0;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)(a2 + 2) = 2;
    *(_DWORD *)(v18 + 24) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL) = 2;
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL) = 0LL;
    v19 = ExAcquireSpinLockShared(&ACPINamespaceLock);
    NSObjMainNoLock = FindNSObjMainNoLock(Pool2, v13, a2, a3);
    ExReleaseSpinLockShared(&ACPINamespaceLock, v19);
    DereferenceObjectEx(v13);
  }
  if ( P != Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return NSObjMainNoLock;
}
