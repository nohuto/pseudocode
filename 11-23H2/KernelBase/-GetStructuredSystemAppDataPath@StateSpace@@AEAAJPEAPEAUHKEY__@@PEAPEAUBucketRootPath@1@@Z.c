/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800170A8
 * Callers:
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180016FCC (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18006F7F0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800A7270 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_ba8b278239e150f1d86ac26bb7e22abe_::operator() @ 0x18001B054 (_lambda_ba8b278239e150f1d86ac26bb7e22abe_--operator().c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(
        StateSpace *this,
        HKEY *a2,
        struct StateSpace::BucketRootPath **a3)
{
  struct StateSpace::BucketRootPath *v3; // rbx
  unsigned __int64 v8; // r8
  PVOID Heap; // rax
  int v10; // r15d
  char *v11; // [rsp+28h] [rbp-28h]
  _QWORD v12[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  PVOID v14; // [rsp+80h] [rbp+30h] BYREF
  char *v15; // [rsp+98h] [rbp+48h] BYREF

  v3 = (StateSpace *)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
    *a2 = HKEY_USERS;
    *a3 = v3;
    return 0LL;
  }
  v8 = *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13);
  v15 = (char *)(v8 + 98);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v8 + 198);
  v12[1] = this;
  v14 = Heap;
  v12[0] = &v14;
  v12[2] = &v15;
  v10 = lambda_ba8b278239e150f1d86ac26bb7e22abe_::operator()(v12);
  if ( v10 >= 0 )
  {
    *(_QWORD *)v3 = v14;
    *((_DWORD *)this + 16) = (_DWORD)v15;
    *a2 = HKEY_USERS;
    *a3 = v3;
    return 0LL;
  }
  LODWORD(v11) = (_DWORD)v15;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x601,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v10,
    (unsigned __int64)"Size %u",
    v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  return (unsigned int)v10;
}
