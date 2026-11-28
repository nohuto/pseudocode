/*
 * XREFs of Fl8AddGroup @ 0x1C009B0C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDeleteGroupUnderLock @ 0x1C008A228 (FlpDeleteGroupUnderLock.c)
 *     FlpLookupGroup @ 0x1C009B260 (FlpLookupGroup.c)
 *     FlpHash @ 0x1C009B2EC (FlpHash.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C009B328 (FlpSerializedNdisRequestUnderLock.c)
 *     FlpCreateGroup @ 0x1C009B45C (FlpCreateGroup.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Fl8AddGroup(__int64 *a1)
{
  int v2; // edi
  __int64 v3; // rsi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  unsigned __int16 v6; // r15
  __int64 v7; // rbx
  __int64 Group; // rax
  __int64 v9; // r9
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[32]; // [rsp+48h] [rbp-40h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(a1[2] + 48);
  v4 = (_QWORD *)a1[5];
  v5 = *(_QWORD *)(v3 + 32);
  v6 = *(unsigned __int8 *)(v3 + 1002);
  *v4 = 0LL;
  if ( !(*(unsigned int (__fastcall **)(_BYTE *, __int64, __int64))(v5 + 408))(v15, a1[4], v3) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 40), &LockHandle);
    while ( *(_DWORD *)(v3 + 48) )
      ;
    v7 = FlpLookupGroup(v3 + 248, v15, v6);
    if ( v7 )
    {
      ++*(_WORD *)(v7 + 32);
    }
    else
    {
      Group = FlpCreateGroup(v3, v15);
      v7 = Group;
      if ( !Group )
      {
        v2 = -1073741670;
        goto LABEL_17;
      }
      v9 = 16LL * (unsigned int)FlpHash(Group + 34, v6);
      v10 = (_QWORD *)(v7 + 16);
      v11 = v9 + v3 + 256;
      v12 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
        __fastfail(3u);
      *v10 = v12;
      *(_QWORD *)(v7 + 24) = v11;
      *(_QWORD *)(v12 + 8) = v10;
      *(_QWORD *)v11 = v10;
      ++*(_DWORD *)(v3 + 248);
    }
    if ( !*(_BYTE *)(v7 + 8) || (v2 = FlpSerializedNdisRequestUnderLock((PVOID)v3, a1[1], *a1), v2 >= 0) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_QWORD *)a1[5] = v7;
      return (unsigned int)v2;
    }
    FlpDeleteGroupUnderLock((_DWORD *)v3, (char *)v7);
LABEL_17:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v2;
  }
  return 3221225473LL;
}
