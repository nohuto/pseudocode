/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000B494
 * Callers:
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180009B24 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18000B574 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18011C920 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     _lambda_d6966e8120efd0735825259ec0420f29_::operator() @ 0x18000B950 (_lambda_d6966e8120efd0735825259ec0420f29_--operator().c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(
        StateSpace *this,
        HKEY *a2,
        struct StateSpace::BucketRootPath **a3)
{
  struct StateSpace::BucketRootPath *v3; // rbx
  unsigned __int64 v7; // r8
  wil::details *Heap; // rax
  int v9; // eax
  void *v10; // rdx
  unsigned int v11; // edi
  wil::details *v12; // rcx
  __int64 result; // rax
  char *v14; // [rsp+28h] [rbp-28h]
  _QWORD v15[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  wil::details *v17; // [rsp+80h] [rbp+30h] BYREF
  char *v18; // [rsp+98h] [rbp+48h] BYREF

  v3 = (StateSpace *)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
    *a2 = HKEY_USERS;
    result = 0LL;
    *a3 = v3;
  }
  else
  {
    v7 = *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13);
    v18 = (char *)(v7 + 98);
    Heap = (wil::details *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 198);
    v15[1] = this;
    v17 = Heap;
    v15[0] = &v17;
    v15[2] = &v18;
    v9 = lambda_d6966e8120efd0735825259ec0420f29_::operator()(v15);
    v11 = v9;
    if ( v9 < 0 )
    {
      LODWORD(v14) = (_DWORD)v18;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x609,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v9,
        (int)"Size %u",
        v14);
      v12 = v17;
    }
    else
    {
      v12 = 0LL;
      *(_QWORD *)v3 = v17;
      v11 = 0;
      *((_DWORD *)this + 16) = (_DWORD)v18;
      *a2 = HKEY_USERS;
      *a3 = v3;
      v17 = 0LL;
    }
    if ( v12 )
      wil::details::RtlFreeProcessHeap(v12, v10);
    return v11;
  }
  return result;
}
