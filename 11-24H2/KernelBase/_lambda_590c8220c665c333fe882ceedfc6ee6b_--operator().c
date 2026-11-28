/*
 * XREFs of _lambda_590c8220c665c333fe882ceedfc6ee6b_::operator() @ 0x18014D288
 * Callers:
 *     RemoveExtensionProgIds @ 0x18014DAD0 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     AppendStrings @ 0x180111BD0 (AppendStrings.c)
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x18014D010 (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18014D0A0 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x18014D7DC (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     DeletePackageFullName @ 0x18014D84C (DeletePackageFullName.c)
 */

__int64 __fastcall lambda_590c8220c665c333fe882ceedfc6ee6b_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  int v3; // eax
  unsigned int v4; // ebx
  Common::StringBuffer *v6; // rdx
  Common::StringBuffer *v7; // rbx
  int appended; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Common::StringBuffer *v12; // [rsp+60h] [rbp+8h] BYREF
  void *v13; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  LOBYTE(v12) = 0;
  v3 = DeletePackageFullName(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), *v1, &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xEB,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v3,
      (unsigned __int64)"Failed to delete package full name %ls for ProgId %ls under registry key %ls\\%ls",
      **(const char ***)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      **(_QWORD **)(a1 + 24),
      L"ProgIDs");
    return v4;
  }
  if ( (_BYTE)v12 )
  {
    v12 = 0LL;
    v13 = 0LL;
    Common::GlobalHeap::Alloc(0x18uLL, &v13);
    v6 = (Common::StringBuffer *)v13;
    if ( v13 )
    {
      *((_QWORD *)v13 + 2) = 0LL;
      *(_OWORD *)v6 = 0LL;
      *((_DWORD *)v6 + 4) = 0;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      &v12,
      v6);
    v7 = v12;
    if ( !v12 )
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF1,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)0x8007000ELL);
      Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
      return v4;
    }
    appended = AppendStrings(L"ProgIDs", *(unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL), 0LL, (__int64 *)&v12);
    v9 = appended;
    if ( appended < 0 )
    {
      v10 = 242LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)appended);
      Common::AutoPtrDeallocate<Common::StringBuffer>(v7);
      return v9;
    }
    appended = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                 *(_QWORD *)(a1 + 32),
                 v7);
    v9 = appended;
    if ( appended < 0 )
    {
      v10 = 243LL;
      goto LABEL_13;
    }
    Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
  }
  return 0LL;
}
