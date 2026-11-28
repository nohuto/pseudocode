/*
 * XREFs of ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18014C794
 * Callers:
 *     _lambda_def2bcbbd0f6ca190600acd2486dd3e9_::operator() @ 0x180149F58 (_lambda_def2bcbbd0f6ca190600acd2486dd3e9_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001AAA0 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18014C9F4 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetSharedLocalFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int SystemMetadataPathForPackageFamily; // ebx
  __int64 result; // rax
  struct StateSpace::BucketRootPath *v7; // r9
  unsigned __int64 v8; // rbx
  int v9; // eax
  char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  SystemMetadataPathForPackageFamily = StateSpace::GetSystemMetadataPathForPackageFamily(this, &v12);
  if ( SystemMetadataPathForPackageFamily < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x226,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SystemMetadataPathForPackageFamily,
      (unsigned __int64)"GetSystemMetadataPathForPackageFamily",
      v10);
    return (unsigned int)SystemMetadataPathForPackageFamily;
  }
  v7 = v12;
  v8 = *((unsigned int *)v12 + 2) + 13LL;
  if ( *a3 >= v8 )
  {
    *a3 = 0;
    v9 = RtlStringCchPrintfW(a2, v8, L"%s%s", *(_QWORD *)v7, L"\\SharedLocal");
    if ( v9 < 0 )
    {
      LODWORD(v10) = v8;
      return wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x23C,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v9,
               (unsigned __int64)"RtlStringCchPrintfW %u",
               v10);
    }
    result = 0LL;
  }
  else
  {
    result = 2147942522LL;
  }
  *a3 = v8;
  return result;
}
