/*
 * XREFs of ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800824B8
 * Callers:
 *     GetStateRootFolderBase @ 0x180082410 (GetStateRootFolderBase.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18001BFA4 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18001BFF8 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolderBase(StateSpace *this, char *a2, unsigned int *a3)
{
  int StateRootPath; // ebx
  struct StateSpace::BucketRootPath *v6; // rbx
  unsigned int v7; // r11d
  unsigned __int64 v8; // rdx
  int v9; // eax
  __int64 result; // rax
  unsigned int StateRootPathInternal; // esi
  const char *v12; // [rsp+28h] [rbp-10h]
  const char *v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0LL;
  if ( *(_DWORD *)this )
  {
    v6 = (StateSpace *)((char *)this + 120);
    if ( !*((_QWORD *)this + 15) )
    {
      StateRootPathInternal = StateSpace::GetStateRootPathInternal(this, 0, (StateSpace *)((char *)this + 120));
      if ( (StateRootPathInternal & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x64B,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)StateRootPathInternal,
          (unsigned __int64)"GetStateRootPathInternal",
          v12);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x2E0,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)StateRootPathInternal,
          (unsigned __int64)"GetStateRootPathBase",
          v13);
        return StateRootPathInternal;
      }
    }
  }
  else
  {
    StateRootPath = StateSpace::GetStateRootPath(this, &v15);
    if ( StateRootPath < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2DC,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootPath,
        (unsigned __int64)"GetStateRootPath",
        v12);
      return (unsigned int)StateRootPath;
    }
    v6 = v15;
  }
  v7 = *((_DWORD *)v6 + 2) + 1;
  if ( !a2 || (v8 = *a3, v8 < v7) )
  {
    result = 2147942522LL;
    goto LABEL_8;
  }
  v9 = RtlStringCchCopyW(a2, v8, *(char **)v6);
  if ( v9 >= 0 )
  {
    result = 0LL;
LABEL_8:
    *a3 = v7;
    return result;
  }
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x2EC,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v9,
           (int)"RtlStringCchCopyW",
           v12);
}
