/*
 * XREFs of WfpAlepCopyByteBlob
 * Callers:
 *     WfpAleCopyPeerTargetName
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memmove
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpUINT32Add
 */

__int64 __fastcall WfpAlepCopyByteBlob(
        __int64 (__fastcall *a1)(__int64, _QWORD, __int64),
        const void **a2,
        char a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // rcx
  int v10; // edx
  __int64 v11; // rdi
  unsigned int v12; // ebp
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r14
  char *v16; // rbx
  unsigned int v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = 0;
  v9 = *(unsigned int *)a2;
  v10 = a3 != 0 ? 12 : 10;
  if ( !a4 )
  {
    v10 = a3 != 0 ? 2 : 0;
  }
  v11 = WfpUINT32Add(v9, v10, &v18);
  if ( !v11 )
  {
    v12 = v18;
    v13 = a1(64LL, v18, 1414556737LL);
    v15 = a5;
    v16 = (char *)v13;
    *(_QWORD *)(a5 + 8) = v13;
    if ( v13 )
    {
      if ( a4 )
      {
        *(_QWORD *)v13 = *(_QWORD *)L"host/";
        *(_WORD *)(v13 + 8) = aHost[4];
        v16 = (char *)(*(_QWORD *)(v15 + 8) + 10LL);
      }
      memmove(v16, a2[1], *(unsigned int *)a2);
      if ( a3 )
      {
        *(_WORD *)&v16[*(unsigned int *)a2] = 0;
      }
      *(_DWORD *)v15 = v12;
      return v11;
    }
    v11 = WfpReportSysErrorAsNtStatus(v14, "peerInfoAllocate", -1073741801);
  }
  if ( v11 )
  {
    WfpReportError(v11, "WfpAlepCopyByteBlob");
  }
  return v11;
}
