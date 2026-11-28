/*
 * XREFs of _lambda_fb90f7735ed610e185a14d6d04416b95_::operator() @ 0x18011D84C
 * Callers:
 *     _lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator() @ 0x18011D660 (_lambda_f455da6d52b9b150c14c54fc80aa92fa_--operator().c)
 * Callees:
 *     GetStateFolder @ 0x18000C760 (GetStateFolder.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18011868C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18012EA74 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_fb90f7735ed610e185a14d6d04416b95_::operator()(__int64 a1)
{
  Common *Heap; // rbx
  unsigned int v3; // edi
  void *v4; // rdx
  unsigned int LastErrorMsg; // eax
  unsigned int v6; // eax
  char *v8; // [rsp+20h] [rbp-28h]
  char *v9; // [rsp+28h] [rbp-20h]
  char *v10; // [rsp+28h] [rbp-20h]
  int (*v11)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-18h]
  int (*v12)(void *, void *); // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v14; // [rsp+50h] [rbp+8h] BYREF

  LODWORD(v14) = 0;
  GetStateFolder(**(_QWORD **)a1, 2, 0LL, &v14);
  RtlGetLastWin32Error();
  Heap = (Common *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (unsigned int)v14);
  if ( !Heap )
  {
    LODWORD(v9) = (_DWORD)v14;
    v3 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x42,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap %u",
      v9);
    goto LABEL_8;
  }
  if ( !(unsigned int)GetStateFolder(**(_QWORD **)a1, 2, Heap, &v14) )
  {
    LODWORD(v8) = (_DWORD)v14;
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x45,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     "GetStateFolder %u",
                     v8);
LABEL_7:
    v3 = LastErrorMsg;
LABEL_8:
    if ( !Heap )
      return v3;
    goto LABEL_11;
  }
  v6 = Common::WalkDirectoryTree(
         Heap,
         (const unsigned __int16 *)0x41,
         (unsigned int)RoamingTimestampFixer::WalkFileSystemVisitor,
         *(int (**)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))(a1 + 8),
         0LL,
         (int (*)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *))v9,
         v11,
         v12);
  if ( v6 )
  {
    LODWORD(v10) = (_DWORD)v14;
    LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                     retaddr,
                     (void *)0x4A,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     (const char *)v6,
                     (unsigned __int64)"WalkDirectoryTree %u",
                     v10);
    goto LABEL_7;
  }
  v3 = 0;
LABEL_11:
  wil::details::RtlFreeProcessHeap(Heap, v4);
  return v3;
}
