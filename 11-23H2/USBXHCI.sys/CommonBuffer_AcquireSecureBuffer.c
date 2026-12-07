/*
 * XREFs of CommonBuffer_AcquireSecureBuffer
 * Callers:
 *     XilCommonBuffer_AcquireBufferEx
 *     XilEndpoint_AllocateStreamContextArray
 * Callees:
 *     memset
 *     SecureDmaEnabler_AllocateCommonBufferPage
 */

void ***__fastcall CommonBuffer_AcquireSecureBuffer(__int64 a1, unsigned int a2, void **a3, int a4)
{
  void ***v4; // rdi
  void ***Pool2; // rax
  void ***v10; // rbx
  void ***v11; // r14
  void **v12; // rcx

  v4 = 0LL;
  Pool2 = (void ***)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'ICHX');
  v10 = Pool2;
  if ( Pool2
    && (v11 = Pool2 + 11,
        (int)SecureDmaEnabler_AllocateCommonBufferPage(
               *(__int64 **)(*(_QWORD *)a1 + 104LL),
               a2,
               (__int64 *)Pool2 + 11,
               0LL) >= 0) )
  {
    memset(**v11, 0, a2);
    v12 = *v11;
    v4 = v10;
    v10[2] = (void **)**v11;
    v10[3] = (void **)v12[1];
    *((_DWORD *)v10 + 10) = a2;
    *((_DWORD *)v10 + 11) = a2;
    *((_DWORD *)v10 + 16) = a4;
    v10[9] = a3;
    *((_DWORD *)v10 + 20) = 3;
  }
  else if ( v10 )
  {
    ExFreePoolWithTag(v10, 'ICHX');
  }
  return v4;
}
