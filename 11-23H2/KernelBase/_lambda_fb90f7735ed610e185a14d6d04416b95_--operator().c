/*
 * XREFs of _lambda_fb90f7735ed610e185a14d6d04416b95_::operator() @ 0x18014D454
 * Callers:
 *     _lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator() @ 0x18014D268 (_lambda_f455da6d52b9b150c14c54fc80aa92fa_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     GetStateFolder @ 0x180016DE0 (GetStateFolder.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18014A3A8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18015CFD0 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_fb90f7735ed610e185a14d6d04416b95_::operator()(__int64 a1)
{
  Common *v2; // rbx
  unsigned int v3; // ebx
  unsigned int LastErrorMsg; // eax
  unsigned int v5; // eax
  char *v7; // [rsp+20h] [rbp-28h]
  char *v8; // [rsp+28h] [rbp-20h]
  char *v9; // [rsp+28h] [rbp-20h]
  int (*v10)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-18h]
  int (*v11)(void *, void *); // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v13; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v13) = 0;
  GetStateFolder(**(_QWORD **)a1, 2, 0LL, &v13);
  RtlGetLastWin32Error();
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (unsigned int)v13);
  v2 = (Common *)P;
  if ( !P )
  {
    v3 = -2147024882;
    LODWORD(v8) = (_DWORD)v13;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x42,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap %u",
      v8);
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&P);
    return v3;
  }
  if ( !(unsigned int)GetStateFolder(**(_QWORD **)a1, 2, P, &v13) )
  {
    LODWORD(v7) = (_DWORD)v13;
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x45,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     "GetStateFolder %u",
                     v7);
LABEL_7:
    v3 = LastErrorMsg;
    goto LABEL_8;
  }
  v5 = Common::WalkDirectoryTree(
         v2,
         (const unsigned __int16 *)0x41,
         (unsigned int)RoamingTimestampFixer::WalkFileSystemVisitor,
         *(int (**)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))(a1 + 8),
         0LL,
         (int (*)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *))v8,
         v10,
         v11);
  if ( v5 )
  {
    LODWORD(v9) = (_DWORD)v13;
    LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                     retaddr,
                     (void *)0x4A,
                     (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     (const char *)v5,
                     (unsigned __int64)"WalkDirectoryTree %u",
                     v9);
    goto LABEL_7;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
