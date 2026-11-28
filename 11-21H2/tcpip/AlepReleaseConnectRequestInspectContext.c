/*
 * XREFs of AlepReleaseConnectRequestInspectContext @ 0x1C01576E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0147D14 (AleRedirectRecordDereference.c)
 */

unsigned __int64 __fastcall AlepReleaseConnectRequestInspectContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  void (__fastcall *v4)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD); // rax
  __int64 v5; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  void *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = (void *)a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24);
    v5 = a1 + 48;
    if ( v4 )
    {
      LOBYTE(a3) = *(_BYTE *)(a1 + 44);
      v4(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40), a3, v5, a1 + 176, *(_QWORD *)(a1 + 304));
      v7 = *(_QWORD *)(a1 + 312);
      if ( v7 )
        AleRedirectRecordDereference(v7);
    }
    else
    {
      v8 = a1 + 176;
      LOBYTE(v8) = *(_BYTE *)(a1 + 44);
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD))(a1 + 16))(
        *(_QWORD *)(a1 + 32),
        *(unsigned int *)(a1 + 40),
        v8,
        v5,
        a1 + 176,
        *(_QWORD *)(a1 + 304),
        *(_QWORD *)(a1 + 312));
      *(_QWORD *)(a1 + 312) = 0LL;
    }
    WfpAleDereferenceEndpoint(*(_QWORD *)(a1 + 8), 12);
    return WfpPoolFree(&v9);
  }
  return result;
}
