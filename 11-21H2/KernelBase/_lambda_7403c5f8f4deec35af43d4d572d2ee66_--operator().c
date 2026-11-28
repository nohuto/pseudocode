/*
 * XREFs of _lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator() @ 0x18000DB1C
 * Callers:
 *     _lambda_48dca837b4ed63d9abbf6cc066cb0502_::operator() @ 0x18000DA68 (_lambda_48dca837b4ed63d9abbf6cc066cb0502_--operator().c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180007574 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18000F120 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000F45C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 */

__int64 __fastcall lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator()(__int64 *a1)
{
  HKEY *Heap; // rax
  HKEY *v3; // rbx
  __int64 v4; // rdi
  int Hive; // edi
  _WORD *v6; // rcx
  const char *v8; // rax
  __int64 v9; // rdx
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v3 = Heap;
  if ( Heap )
  {
    v4 = *a1;
    *Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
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
        Hive = 0;
        **(_QWORD **)a1[4] = v3;
        goto LABEL_7;
      }
      v8 = "CreateContainerKey";
      v9 = 72LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Hive,
      (int)v8,
      v10);
  }
  else
  {
    Hive = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (int)"new",
      v10);
    v3 = 0LL;
  }
  if ( v3 )
    StateContainer::`scalar deleting destructor'(v3);
LABEL_7:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)Hive;
}
