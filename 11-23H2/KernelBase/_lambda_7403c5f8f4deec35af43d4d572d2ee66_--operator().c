/*
 * XREFs of _lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator() @ 0x180018A50
 * Callers:
 *     _lambda_85008f4025d9242226c8f3d8edae2679_::operator() @ 0x180018998 (_lambda_85008f4025d9242226c8f3d8edae2679_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180018B4C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18001A25C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1?$unique_ptr@VStateContainer@@U?$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ @ 0x18014E230 (--1-$unique_ptr@VStateContainer@@U-$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator()(__int64 *a1)
{
  _DWORD *Heap; // rax
  _DWORD *v3; // rdi
  __int64 v4; // rbx
  int Hive; // ebx
  _WORD *v6; // rcx
  const char *v8; // rax
  __int64 v9; // rdx
  const char *v10; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HKEY hKey; // [rsp+58h] [rbp+28h] BYREF
  _DWORD *v13; // [rsp+60h] [rbp+30h] BYREF

  hKey = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v3 = Heap;
  if ( Heap )
  {
    v4 = *a1;
    *(_QWORD *)Heap = 0LL;
    Heap[2] = 0;
    *((_BYTE *)Heap + 12) = 0;
    v13 = Heap;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    Hive = StateSpace::GetHive(v4, *(unsigned int *)a1[1], &hKey);
    if ( Hive < 0 )
    {
      v8 = "GetHive";
      v9 = 64LL;
    }
    else
    {
      Hive = StateContainer::CreateContainerKey(v3, hKey, *(_QWORD *)a1[2], 0LL, *(_DWORD *)a1[3]);
      if ( Hive >= 0 )
      {
        v6 = *(_WORD **)a1[2];
        if ( !v6 || !*v6 )
          hKey = 0LL;
        **(_QWORD **)a1[4] = v3;
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      v8 = "CreateContainerKey";
      v9 = 72LL;
    }
  }
  else
  {
    v13 = 0LL;
    v8 = "new";
    Hive = -2147024882;
    v9 = 61LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v9,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)Hive,
    (unsigned __int64)v8,
    v10);
  wistd::unique_ptr<StateContainer,wistd::default_delete<StateContainer>>::~unique_ptr<StateContainer,wistd::default_delete<StateContainer>>(&v13);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)Hive;
}
