/*
 * XREFs of ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x18011CBBC
 * Callers:
 *     _lambda_ace81162fb689c2702d826dab9c68bd9_::operator() @ 0x180117E8C (_lambda_ace81162fb689c2702d826dab9c68bd9_--operator().c)
 * Callees:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800054A0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000B648 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18000E158 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetPublisherCacheFolder(
        StateSpace *this,
        char *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  int PublisherRootPath; // ebx
  __int64 result; // rax
  int v9; // eax
  struct StateSpace::BucketRootPath *v10; // r9
  unsigned __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  int v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct StateSpace::BucketRootPath *v17; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = 0LL;
  PublisherRootPath = StateSpace::GetPublisherRootPath(this, &v17);
  if ( PublisherRootPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x200,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)PublisherRootPath,
      (unsigned __int64)"GetPublisherRootPath %ws",
      a2);
    return (unsigned int)PublisherRootPath;
  }
  v9 = RtlStringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFLL, &v18);
  if ( v9 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x206,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v9,
             (unsigned __int64)"RtlStringCchLengthW %ws",
             a2);
  v10 = v17;
  v11 = *((unsigned int *)v17 + 2) + v18 + 2;
  if ( *a4 < v11 )
  {
    result = 2147942522LL;
LABEL_13:
    *a4 = v11;
    return result;
  }
  *a4 = 0;
  v12 = RtlStringCchPrintfW(a3, v11, L"%s\\", *(_QWORD *)v10);
  if ( v12 >= 0 )
  {
    v13 = RtlStringCchCatW(a3, v11, a2);
    if ( v13 < 0 )
    {
      v15 = v11;
      return wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x21F,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v13,
               (unsigned __int64)"RtlStringCchCatW %ws size %u",
               a2,
               v15);
    }
    result = 0LL;
    goto LABEL_13;
  }
  v14 = v11;
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x21B,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v12,
           (unsigned __int64)"RtlStringCchPrintfW %ws size %u",
           a2,
           v14);
}
