/*
 * XREFs of _lambda_6daff4191dc4b0808747a8c201609742_::operator() @ 0x18014C468
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18014CB58 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180016F00 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18015CFD0 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_6daff4191dc4b0808747a8c201609742_::operator()(__int64 a1)
{
  int *v1; // rax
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
  PVOID P; // [rsp+88h] [rbp+28h] BYREF

  v1 = *(int **)(a1 + 8);
  v18 = 0;
  StateFolder = StateSpace::GetStateFolder(*(StateSpace **)a1, *v1, 0LL, &v18);
  v4 = StateFolder;
  if ( StateFolder != -2147024774 )
  {
    if ( StateFolder < 0 )
    {
      LODWORD(v11) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x27E,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateFolder,
        (unsigned __int64)"GetStateFolder %u",
        v11);
    }
    return v4;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v18);
  v6 = (Common *)P;
  if ( !P )
  {
    v7 = -2147024882;
    v14 = v18;
    v8 = 643LL;
    LODWORD(v11) = **(_DWORD **)(a1 + 8);
    v9 = "RtlAllocateHeap %u size %u";
LABEL_9:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v7,
      (unsigned __int64)v9,
      v11,
      v14);
LABEL_12:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&P);
    return (unsigned int)v7;
  }
  v7 = StateSpace::GetStateFolder(*(StateSpace **)a1, **(_DWORD **)(a1 + 8), (char *)P, &v18);
  if ( v7 < 0 )
  {
    v9 = "GetStateFolder %u size %u";
    v14 = v18;
    LODWORD(v11) = **(_DWORD **)(a1 + 8);
    v8 = 646LL;
    goto LABEL_9;
  }
  v16[2] = 0LL;
  v16[0] = DeleteFileW;
  v16[1] = &LogResetError;
  v10 = Common::WalkDirectoryTree(
          v6,
          (const unsigned __int16 *)0x41,
          (unsigned int)&anonymous_namespace_::Remover::VisitorCallback,
          (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v16,
          &anonymous_namespace_::Remover::FindFirstFileW,
          (int (*)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *))v11,
          v13,
          v15);
  if ( v10 )
  {
    LODWORD(v12) = **(_DWORD **)(a1 + 8);
    v7 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x28A,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v10,
           (unsigned __int64)"RemoveDirectoryTree %u path %ws",
           v12,
           v6);
    goto LABEL_12;
  }
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
