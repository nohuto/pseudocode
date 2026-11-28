/*
 * XREFs of _lambda_215f247c4b8096d4fd22c6f9b81035a7_::operator() @ 0x18011BF30
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18011CF88 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18000C8D4 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18012EA74 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_215f247c4b8096d4fd22c6f9b81035a7_::operator()(__int64 a1)
{
  int *v1; // rax
  int StateFolder; // eax
  unsigned int v4; // ebx
  unsigned __int16 *Heap; // rbx
  unsigned int v7; // edi
  __int64 v8; // rdx
  const char *v9; // rax
  unsigned int v10; // eax
  void *v11; // rdx
  char *v12; // [rsp+28h] [rbp-40h]
  char *v13; // [rsp+28h] [rbp-40h]
  int (*v14)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-38h]
  unsigned int v15; // [rsp+30h] [rbp-38h]
  int (*v16)(void *, void *); // [rsp+38h] [rbp-30h]
  _QWORD v17[4]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v19; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 8);
  v19 = 0;
  StateFolder = StateSpace::GetStateFolder(*(StateSpace **)a1, *v1, 0LL, &v19);
  v4 = StateFolder;
  if ( StateFolder == -2147024774 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v19);
    if ( Heap )
    {
      v7 = StateSpace::GetStateFolder(*(StateSpace **)a1, **(_DWORD **)(a1 + 8), Heap, &v19);
      if ( (v7 & 0x80000000) == 0 )
      {
        v17[2] = 0LL;
        v17[0] = DeleteFileW;
        v17[1] = &LogResetError;
        v10 = Common::WalkDirectoryTree(
                (Common *)Heap,
                (const unsigned __int16 *)0x41,
                (unsigned int)&anonymous_namespace_::Remover::VisitorCallback,
                (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v17,
                &anonymous_namespace_::Remover::FindFirstFileW,
                (int (*)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *))v12,
                v14,
                v16);
        if ( !v10 )
        {
          v7 = 0;
          goto LABEL_14;
        }
        LODWORD(v13) = **(_DWORD **)(a1 + 8);
        v7 = wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0x295,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v10,
               (unsigned __int64)"RemoveDirectoryTree %u path %ws",
               v13,
               Heap);
LABEL_13:
        if ( !Heap )
          return v7;
LABEL_14:
        wil::details::RtlFreeProcessHeap((wil::details *)Heap, v11);
        return v7;
      }
      v15 = v19;
      v8 = 657LL;
      LODWORD(v12) = **(_DWORD **)(a1 + 8);
      v9 = "GetStateFolder %u size %u";
    }
    else
    {
      v7 = -2147024882;
      v15 = v19;
      v8 = 654LL;
      LODWORD(v12) = **(_DWORD **)(a1 + 8);
      v9 = "RtlAllocateHeap %u size %u";
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v7,
      (unsigned __int64)v9,
      v12,
      v15);
    goto LABEL_13;
  }
  if ( StateFolder < 0 )
  {
    LODWORD(v12) = **(_DWORD **)(a1 + 8);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x289,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateFolder,
      (unsigned __int64)"GetStateFolder %u",
      v12);
  }
  return v4;
}
