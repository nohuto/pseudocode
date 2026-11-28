/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800A6878
 * Callers:
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800A6738 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800AF3F8 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180141F1C (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_ @ 0x18013C73C (_lambda_2d2d99d07462886260c774614ead2742_--_lambda_2d2d99d07462886260c774614ead2742_.c)
 *     _lambda_4a9c5ad31b9871a9b261c13f52c48ee4_::operator() @ 0x180141544 (_lambda_4a9c5ad31b9871a9b261c13f52c48ee4_--operator().c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(
        StateSpace *this,
        HKEY *a2,
        struct StateSpace::BucketRootPath **a3)
{
  struct StateSpace::BucketRootPath *v3; // rbx
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  int v10; // ebp
  char *v11; // [rsp+28h] [rbp-40h]
  _BYTE v12[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LPWCH penv; // [rsp+70h] [rbp+8h] BYREF
  char *v15; // [rsp+88h] [rbp+20h] BYREF

  v3 = (StateSpace *)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
    *a2 = HKEY_USERS;
    *a3 = v3;
    return 0LL;
  }
  v8 = *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13);
  v15 = (char *)(v8 + 98);
  penv = (LPWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v8 + 198);
  v9 = lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_(v12, &penv, this, &v15);
  v10 = lambda_4a9c5ad31b9871a9b261c13f52c48ee4_::operator()(v9);
  if ( v10 >= 0 )
  {
    *(_QWORD *)v3 = penv;
    *((_DWORD *)this + 16) = (_DWORD)v15;
    *a2 = HKEY_USERS;
    *a3 = v3;
    return 0LL;
  }
  LODWORD(v11) = (_DWORD)v15;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x60F,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v10,
    (int)"Size %u",
    v11);
  if ( penv )
    FreeEnvironmentStringsW(penv);
  return (unsigned int)v10;
}
