/*
 * XREFs of wil::details::lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___::_lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___ @ 0x180182858
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_1_::dtor$2 @ 0x1803566DA (_Microsoft--Diagnostics--AsimovUploadQueue--ForceUpload_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180053B8C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___::_lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___(
        _BYTE *a1)
{
  int result; // eax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( a1[8] )
  {
    a1[8] = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v3,
      (struct _Mtx_internal_imp_t *)(*(_QWORD *)a1 + 96LL));
    *(_BYTE *)(*(_QWORD *)a1 + 385LL) = 0;
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
      *(Microsoft::Diagnostics::AsimovUploadQueue **)a1,
      (__int64)v3);
    return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  }
  return result;
}
