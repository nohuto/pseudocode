/*
 * XREFs of ?HampPkgEnterInsertion@@YAXPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 * Callees:
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 */

void __fastcall HampPkgEnterInsertion(_RTL_SRWLOCK *a1)
{
  DWORD v1; // edi
  _QWORD *Value; // rbx
  __int64 v4; // rdx
  DWORD *v5; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v7; // ecx
  __int64 *v8; // rax
  __int64 v9; // rdx
  DWORD CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  v1 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v1) & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
    {
      __int2c();
    }
    *Value |= 0x40uLL;
    ++Value[7];
  }
  RtlAcquireSRWLockExclusive(a1 + 38);
  LODWORD(a1[39].Ptr) = GetCurrentThreadId();
  v5 = (DWORD *)&a1[42];
  while ( 1 )
  {
    CompareAddress = *v5;
    if ( !CompareAddress )
    {
      break;
    }
    HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)a1, v4);
    RtlWaitOnAddress(&a1[42], &CompareAddress, 4uLL, 0LL);
    HampPkgAcquireLockExclusive(a1);
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = HampLockTrackerId;
  *v5 = CurrentThreadId;
  if ( v7 != -1 )
  {
    v8 = (__int64 *)TlsGetValue(v7);
    v9 = *v8;
    if ( (*v8 & 0x40) == 0 )
    {
      __int2c();
    }
    if ( v8[7]-- == 1 )
    {
      *v8 = v9 & 0xFFFFFFFFFFFFFFBFuLL;
    }
  }
  LODWORD(a1[39].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 38);
}
