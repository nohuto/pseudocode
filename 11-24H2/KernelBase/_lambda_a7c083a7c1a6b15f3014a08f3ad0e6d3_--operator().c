/*
 * XREFs of _lambda_a7c083a7c1a6b15f3014a08f3ad0e6d3_::operator() @ 0x18014173C
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180142A4C (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E18 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800A6994 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD330 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x180154B94 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_a7c083a7c1a6b15f3014a08f3ad0e6d3_::operator()(__int64 a1)
{
  int *v1; // rdx
  int StateFolder; // eax
  unsigned int v4; // ebx
  Common *v6; // rbx
  int v7; // edi
  __int64 v8; // rdx
  const char *v9; // rax
  unsigned int v10; // eax
  char *v11; // [rsp+28h] [rbp-38h]
  char *v12; // [rsp+28h] [rbp-38h]
  int (*v13)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-30h]
  unsigned int v14; // [rsp+30h] [rbp-30h]
  int (*v15)(void *, void *); // [rsp+38h] [rbp-28h]
  _QWORD v16[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v18; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int16 *Heap; // [rsp+88h] [rbp+28h] BYREF

  v1 = *(int **)(a1 + 8);
  v18 = 0;
  StateFolder = StateSpace::GetStateFolder(*(_QWORD *)a1, *v1, 0LL, &v18);
  v4 = StateFolder;
  if ( StateFolder == -2147024774 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v18);
    v6 = (Common *)Heap;
    if ( Heap )
    {
      v7 = StateSpace::GetStateFolder(*(_QWORD *)a1, **(_DWORD **)(a1 + 8), Heap, &v18);
      if ( v7 >= 0 )
      {
        v16[2] = 0LL;
        v16[0] = DeleteFileW;
        v16[1] = &LogResetError;
        v10 = Common::WalkDirectoryTree(
                v6,
                (const unsigned __int16 *)0x41,
                (unsigned int)anonymous_namespace_::Remover::VisitorCallback,
                (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v16,
                &anonymous_namespace_::Remover::FindFirstFileW,
                0LL,
                v13,
                v15);
        if ( v10 )
        {
          LODWORD(v12) = **(_DWORD **)(a1 + 8);
          v7 = wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)0x298,
                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)v10,
                 (unsigned __int64)"RemoveDirectoryTree %u path %ws",
                 v12,
                 v6);
        }
        else
        {
          v7 = 0;
        }
        goto LABEL_13;
      }
      v9 = "GetStateFolder %u size %u";
      v14 = v18;
      LODWORD(v11) = **(_DWORD **)(a1 + 8);
      v8 = 660LL;
    }
    else
    {
      v7 = -2147024882;
      v14 = v18;
      v8 = 657LL;
      LODWORD(v11) = **(_DWORD **)(a1 + 8);
      v9 = "RtlAllocateHeap %u size %u";
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v7,
      (unsigned __int64)v9,
      v11,
      v14);
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&Heap);
    return (unsigned int)v7;
  }
  if ( StateFolder < 0 )
  {
    LODWORD(v11) = **(_DWORD **)(a1 + 8);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x28C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateFolder,
      (unsigned __int64)"GetStateFolder %u",
      v11);
  }
  return v4;
}
