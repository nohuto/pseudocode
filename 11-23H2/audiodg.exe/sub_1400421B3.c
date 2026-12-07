/*
 * XREFs of sub_1400421B3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall sub_1400421B3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        LPCRITICAL_SECTION lpCriticalSection,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        wil::details::in1diag3 *a23,
        int a24,
        char *a25)
{
  if ( (int)a25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      a23,
      319LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)a25);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    JUMPOUT(0x140042145LL);
  }
  JUMPOUT(0x140012157LL);
}
