/*
 * XREFs of _lambda_04017675b031a833f63c9329e630ada5_::operator() @ 0x1800B85A8
 * Callers:
 *     _lambda_197bd54158a171eed2b22032f9ee130e_::operator() @ 0x1800B8758 (_lambda_197bd54158a171eed2b22032f9ee130e_--operator().c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     DeletePackageFullName @ 0x1800A8E30 (DeletePackageFullName.c)
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x180150E3C (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180151054 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x1801510F4 (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     AppendStrings @ 0x18015117C (AppendStrings.c)
 */

__int64 __fastcall lambda_04017675b031a833f63c9329e630ada5_::operator()(__int64 a1)
{
  const WCHAR **v1; // rax
  unsigned int v3; // ebx
  _QWORD *v5; // rdx
  __int64 v6; // rbx
  int appended; // eax
  unsigned int v8; // esi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  void *v12; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(const WCHAR ***)(a1 + 16);
  LOBYTE(v11) = 0;
  v3 = DeletePackageFullName(*(HKEY **)a1, *(const unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL), *v1, (bool *)&v11);
  if ( (v3 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1BE,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v3,
      (unsigned __int64)"Failed to delete package full name %ls for ProgId %ls under registry key %ls\\%ls\\%ls",
      **(const char ***)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      **(_QWORD **)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL));
    return v3;
  }
  if ( (_BYTE)v11 )
  {
    v11 = 0LL;
    v12 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v12);
    v5 = v12;
    if ( v12 )
    {
      *(_OWORD *)v12 = 0LL;
      v5[2] = 0LL;
      *((_DWORD *)v5 + 4) = 0;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      &v11,
      v5);
    v6 = v11;
    if ( !v11 )
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C5,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)0x8007000ELL);
      Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
      return v3;
    }
    appended = AppendStrings(
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 32) + 8LL),
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 40) + 8LL),
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL));
    v8 = appended;
    if ( appended < 0 )
    {
      v9 = 455LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)appended);
      Common::AutoPtrDeallocate<Common::StringBuffer>(v6);
      return v8;
    }
    appended = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                 *(_QWORD *)(a1 + 48),
                 v6);
    v8 = appended;
    if ( appended < 0 )
    {
      v9 = 456LL;
      goto LABEL_13;
    }
    ++**(_DWORD **)(a1 + 56);
    Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
  }
  return 0LL;
}
