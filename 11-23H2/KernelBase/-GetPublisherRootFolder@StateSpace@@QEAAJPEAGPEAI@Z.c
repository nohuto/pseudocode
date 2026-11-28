/*
 * XREFs of ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800805C4
 * Callers:
 *     GetPublisherRootFolder @ 0x180080520 (GetPublisherRootFolder.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180080644 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootFolder(StateSpace *this, char *a2, unsigned int *a3)
{
  int PublisherRootPath; // edi
  unsigned int v6; // r11d
  unsigned __int64 v7; // rdx
  int v8; // eax
  __int64 result; // rax
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  PublisherRootPath = StateSpace::GetPublisherRootPath(this, &v12);
  if ( PublisherRootPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2F9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)PublisherRootPath,
      (unsigned __int64)"GetPublisherRootPath",
      v10);
    return (unsigned int)PublisherRootPath;
  }
  else
  {
    v6 = *((_DWORD *)v12 + 2) + 1;
    if ( !a2 || (v7 = *a3, v7 < v6) )
    {
      result = 2147942522LL;
      goto LABEL_6;
    }
    v8 = RtlStringCchCopyW(a2, v7, *(char **)v12);
    if ( v8 >= 0 )
    {
      result = 0LL;
LABEL_6:
      *a3 = v6;
      return result;
    }
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x304,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v8,
             (int)"RtlStringCchCopyW",
             v10);
  }
}
