/*
 * XREFs of ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x1800A7D08
 * Callers:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800A6590 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800A81A4 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5CC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CA0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StateSpace::GetSubfolderPath(
        StateSpace *this,
        const struct StateSpace::BucketRootPath *a2,
        char *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned int v7; // edi
  int v9; // eax
  unsigned int v10; // r10d
  int v11; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a4 + *((_DWORD *)a2 + 2) + 1;
  if ( *a6 < (unsigned __int64)v7 )
  {
    result = 2147942522LL;
    goto LABEL_6;
  }
  *a6 = 0;
  v9 = RtlStringCchCopyW((char *)a5, v7, *(char **)a2);
  if ( v9 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x3A4,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v9,
             (unsigned __int64)"RtlStringCchCopyW %ws size %u",
             a3,
             a4);
  v11 = RtlStringCchCatW(a5, v10, a3);
  if ( v11 >= 0 )
  {
    result = 0LL;
LABEL_6:
    *a6 = v7;
    return result;
  }
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x3A8,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v11,
           (unsigned __int64)"RtlStringCchCatW %ws size %u",
           a3,
           a4);
}
