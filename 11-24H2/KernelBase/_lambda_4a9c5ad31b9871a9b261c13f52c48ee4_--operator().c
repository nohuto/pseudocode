/*
 * XREFs of _lambda_4a9c5ad31b9871a9b261c13f52c48ee4_::operator() @ 0x180141544
 * Callers:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800A6878 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5CC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CA0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_4a9c5ad31b9871a9b261c13f52c48ee4_::operator()(__int64 a1)
{
  char *v2; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(char ***)a1;
  if ( v2 )
  {
    v4 = RtlStringCchCopyW(
           v2,
           (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) + 1),
           *(char **)(*(_QWORD *)(a1 + 8) + 16LL));
    if ( v4 >= 0 )
    {
      v5 = RtlStringCchCatW(
             **(unsigned __int16 ***)a1,
             **(_QWORD **)(a1 + 16) + 1LL,
             (char *)L"\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\");
      if ( v5 >= 0 )
      {
        v6 = RtlStringCchCatW(
               **(unsigned __int16 ***)a1,
               **(_QWORD **)(a1 + 16) + 1LL,
               *(char **)(*(_QWORD *)(a1 + 8) + 24LL));
        if ( v6 >= 0 )
          return 0LL;
        else
          return wil::details::in1diag3::Return_NtStatusMsg(
                   retaddr,
                   (void *)0x60C,
                   (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v6,
                   (unsigned __int64)"RtlStringCchCatW family",
                   v7);
      }
      else
      {
        return wil::details::in1diag3::Return_NtStatusMsg(
                 retaddr,
                 (void *)0x608,
                 (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)(unsigned int)v5,
                 (unsigned __int64)"RtlStringCchCatW SYSTEM_APP_DATA",
                 v7);
      }
    }
    else
    {
      return wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x604,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v4,
               (unsigned __int64)"RtlStringCchCopyW",
               v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x600,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap",
      v7);
    return 2147942414LL;
  }
}
