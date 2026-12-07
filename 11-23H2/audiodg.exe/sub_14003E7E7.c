/*
 * XREFs of sub_14003E7E7
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall sub_14003E7E7(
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
        int a12,
        wil::details::in1diag3 *a13,
        char *a14,
        LPCRITICAL_SECTION a15,
        LPCRITICAL_SECTION lpCriticalSection,
        void *Block)
{
  if ( (int)a14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      a13,
      1363LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)a14);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    operator delete(Block);
    if ( a15 )
    {
      LeaveCriticalSection(a15);
    }
    JUMPOUT(0x140007C6FLL);
  }
  JUMPOUT(0x140007C2ALL);
}
