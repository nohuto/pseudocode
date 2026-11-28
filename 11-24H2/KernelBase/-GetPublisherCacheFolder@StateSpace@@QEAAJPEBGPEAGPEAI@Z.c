/*
 * XREFs of ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800A5F14
 * Callers:
 *     _lambda_bcde38c00bed89198f9276f7b6cf7bc5_::operator() @ 0x18013DEE0 (_lambda_bcde38c00bed89198f9276f7b6cf7bc5_--operator().c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5CC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A5908 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800A60C0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetPublisherCacheFolder(
        StateSpace *this,
        const char *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  int PublisherRootPath; // ebx
  const char *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  struct StateSpace::BucketRootPath *v11; // r9
  unsigned __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct StateSpace::BucketRootPath *v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = 0LL;
  PublisherRootPath = StateSpace::GetPublisherRootPath(this, &v17);
  if ( PublisherRootPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x203,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)PublisherRootPath,
      (int)"GetPublisherRootPath %ws",
      a2);
    return (unsigned int)PublisherRootPath;
  }
  if ( !a2 )
  {
    v10 = 3221225485LL;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x209,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v10,
             (unsigned __int64)"RtlStringCchLengthW %ws",
             a2);
  }
  v8 = a2;
  v9 = 0x7FFFFFFFLL;
  do
  {
    if ( !*(_WORD *)v8 )
      break;
    v8 += 2;
    --v9;
  }
  while ( v9 );
  v10 = v9 == 0 ? 0xC000000D : 0;
  if ( !v9 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x209,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v10,
             (unsigned __int64)"RtlStringCchLengthW %ws",
             a2);
  v11 = v17;
  v12 = ((0x7FFFFFFF - v9) & -(__int64)(v9 != 0)) + *((unsigned int *)v17 + 2) + 2LL;
  if ( *a4 < v12 )
  {
    *a4 = v12;
    return 2147942522LL;
  }
  else
  {
    *a4 = 0;
    v13 = RtlStringCchPrintfW(a3, v12, L"%s\\", *(_QWORD *)v11);
    if ( v13 < 0 )
    {
      return wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x21E,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v13,
               (unsigned __int64)"RtlStringCchPrintfW %ws size %u",
               a2,
               v12);
    }
    else
    {
      v14 = RtlStringCchCatW(a3, v12, (const unsigned __int16 *)a2);
      if ( v14 < 0 )
      {
        return wil::details::in1diag3::Return_NtStatusMsg(
                 retaddr,
                 (void *)0x222,
                 (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)(unsigned int)v14,
                 (unsigned __int64)"RtlStringCchCatW %ws size %u",
                 a2,
                 v12);
      }
      else
      {
        *a4 = v12;
        return 0LL;
      }
    }
  }
}
