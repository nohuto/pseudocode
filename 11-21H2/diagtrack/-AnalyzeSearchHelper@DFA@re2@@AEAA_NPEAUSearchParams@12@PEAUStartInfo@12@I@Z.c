/*
 * XREFs of ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x180297BD4
 * Callers:
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180297A38 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180297884 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180298A10 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 *     ?store@?$_Atomic_storage@PEAUState@DFA@re2@@$07@std@@QEAAXQEAUState@DFA@re2@@W4memory_order@2@@Z @ 0x18029909C (-store@-$_Atomic_storage@PEAUState@DFA@re2@@$07@std@@QEAAXQEAUState@DFA@re2@@W4memory_order@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::DFA::AnalyzeSearchHelper(
        re2::DFA *this,
        struct re2::DFA::SearchParams *a2,
        struct re2::DFA::StartInfo *a3,
        unsigned int a4)
{
  char v8; // bl
  _DWORD *v10; // rcx
  RTL_SRWLOCK v11; // rax
  int v12; // r8d
  struct re2::DFA::State *v13; // rax
  RTL_SRWLOCK *SRWLock; // [rsp+50h] [rbp+18h]

  v8 = 0;
  if ( *(_QWORD *)a3 )
    return 1;
  SRWLock = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( !*(_QWORD *)a3 )
  {
    v10 = (_DWORD *)*((_QWORD *)this + 3);
    *v10 = 0;
    v10[12] = v10[10];
    v11.Ptr = *(PVOID *)this;
    if ( *((_BYTE *)a2 + 32) )
      v12 = *((_DWORD *)v11.Ptr + 2);
    else
      v12 = *((_DWORD *)v11.Ptr + 3);
    re2::DFA::AddToQueue(this, *((struct re2::DFA::Workq **)this + 3), v12, a4);
    v13 = re2::DFA::WorkqToCachedState(this, *((struct re2::DFA::Workq **)this + 3), 0LL, a4);
    if ( !v13 )
      goto LABEL_10;
    std::_Atomic_storage<re2::DFA::State *,8>::store(a3, v13, 3LL);
  }
  v8 = 1;
LABEL_10:
  ReleaseSRWLockExclusive(SRWLock);
  return v8;
}
