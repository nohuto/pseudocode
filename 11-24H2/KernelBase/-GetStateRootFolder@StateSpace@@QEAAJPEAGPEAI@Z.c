/*
 * XREFs of ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A6B98
 * Callers:
 *     _lambda_db5ea3f79c811dd85e4ac9c02cdd8fc6_::operator() @ 0x18013E1D4 (_lambda_db5ea3f79c811dd85e4ac9c02cdd8fc6_--operator().c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5CC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CA0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A6D10 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  char *v3; // rbx
  unsigned int v6; // r10d
  unsigned __int64 v7; // rdx
  int v8; // eax
  __int64 result; // rax
  unsigned int StateRootPathInternal; // esi
  const char *v11; // [rsp+28h] [rbp-10h]
  const char *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (char *)this + 88;
  if ( !*((_QWORD *)this + 11) )
  {
    StateRootPathInternal = StateSpace::GetStateRootPathInternal(this, 1, (StateSpace *)((char *)this + 88));
    if ( (StateRootPathInternal & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x63E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)StateRootPathInternal,
        (int)"GetStateRootPathInternal",
        v11);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2CD,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)StateRootPathInternal,
        (int)"GetStateRootPath",
        v12);
      return StateRootPathInternal;
    }
  }
  v6 = *((_DWORD *)v3 + 2) + 1;
  if ( !a2 || (v7 = *a3, v7 < v6) )
  {
    result = 2147942522LL;
    goto LABEL_7;
  }
  v8 = RtlStringCchCopyW(a2, v7, *(const unsigned __int16 **)v3);
  if ( v8 >= 0 )
  {
    result = 0LL;
LABEL_7:
    *a3 = v6;
    return result;
  }
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x2D8,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v8,
           (unsigned __int64)"RtlStringCchCopyW",
           v11);
}
