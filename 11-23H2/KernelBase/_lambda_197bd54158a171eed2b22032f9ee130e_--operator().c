/*
 * XREFs of _lambda_197bd54158a171eed2b22032f9ee130e_::operator() @ 0x1800B8758
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000AF08 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800A8D00 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     _lambda_04017675b031a833f63c9329e630ada5_::operator() @ 0x1800B85A8 (_lambda_04017675b031a833f63c9329e630ada5_--operator().c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014FBEC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x180150E3C (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180151054 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x1801510F4 (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     AppendStrings @ 0x18015117C (AppendStrings.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x180152058 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 */

__int64 __fastcall lambda_197bd54158a171eed2b22032f9ee130e_::operator()(__int64 a1)
{
  __int64 v1; // rax
  HKEY *v3; // rcx
  const char ***v4; // r15
  int v5; // ebx
  struct _FILETIME *v6; // r9
  __int64 v7; // r14
  int v8; // r13d
  DWORD i; // edx
  int v10; // eax
  int *v11; // rcx
  int v12; // eax
  int *v13; // rdx
  unsigned int InfoKeyW; // eax
  int v15; // eax
  _QWORD *v16; // rdx
  __int64 v17; // rbx
  int appended; // eax
  int v19; // r14d
  int v20; // eax
  int v21; // edi
  __int128 v23; // [rsp+60h] [rbp-49h] BYREF
  int v24; // [rsp+70h] [rbp-39h]
  _QWORD v25[17]; // [rsp+78h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  unsigned int v27; // [rsp+110h] [rbp+67h] BYREF
  __int64 cSubKeys; // [rsp+118h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+120h] [rbp+77h] BYREF
  void *v30; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(HKEY **)a1;
  hKey = 0LL;
  v4 = (const char ***)(a1 + 16);
  v5 = Common::RegistryKey::OpenSubKey(v3, *(const unsigned __int16 **)(v1 + 8), 131353LL, &hKey);
  v7 = a1 + 24;
  if ( v5 >= 0 )
  {
    v27 = 0;
    v23 = 0LL;
    v24 = 0;
    v8 = 1;
    for ( i = 0; ; i = v8++ )
    {
      v12 = Common::RegistryKey::EnumKey(&hKey, i, (struct Common::StringBuffer *)&v23, v6);
      **(_DWORD **)(a1 + 32) = v12;
      if ( v12 < 0 )
        break;
      v25[0] = &hKey;
      v25[1] = &v23;
      v25[2] = *(_QWORD *)(a1 + 48);
      v25[3] = *v4;
      v25[4] = *(_QWORD *)v7;
      v25[5] = *(_QWORD *)(a1 + 8);
      v25[6] = *(_QWORD *)(a1 + 56);
      v25[7] = &v27;
      v10 = lambda_04017675b031a833f63c9329e630ada5_::operator()((__int64)v25);
      v11 = *(int **)(a1 + 40);
      if ( *v11 >= 0 )
        *v11 = v10;
    }
    if ( v12 != -2147024637 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x1D5,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v12,
        (int)"Failed to enumerate key %ls\\%ls\\%ls at index %u",
        **v4,
        *(_QWORD *)(*(_QWORD *)v7 + 8LL),
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        v8 - 1);
      v13 = *(int **)(a1 + 40);
      if ( *v13 >= 0 )
        *v13 = **(_DWORD **)(a1 + 32);
    }
    LODWORD(cSubKeys) = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( InfoKeyW )
    {
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1DC,
             (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
             (const char *)InfoKeyW);
LABEL_13:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v23);
      goto LABEL_29;
    }
    if ( (_DWORD)cSubKeys )
    {
      if ( (_DWORD)cSubKeys != v27 )
        goto LABEL_28;
      v15 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
              *(_QWORD *)(a1 + 56),
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL) - v27,
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL));
      v5 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E3,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_13;
      }
    }
    cSubKeys = 0LL;
    v30 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v30);
    v16 = v30;
    if ( v30 )
    {
      *(_OWORD *)v30 = 0LL;
      v16[2] = 0LL;
      *((_DWORD *)v16 + 4) = 0;
    }
    else
    {
      v16 = 0LL;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      &cSubKeys,
      v16);
    v17 = cSubKeys;
    if ( !cSubKeys )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E9,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)0x8007000ELL);
      Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
      goto LABEL_13;
    }
    appended = AppendStrings(
                 *(unsigned __int16 **)(*(_QWORD *)v7 + 8LL),
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL),
                 0LL);
    v19 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EA,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)appended);
      Common::AutoPtrDeallocate<Common::StringBuffer>(v17);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v23);
      v5 = v19;
      goto LABEL_29;
    }
    v20 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
            *(_QWORD *)(a1 + 56),
            v17);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EB,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v20);
      Common::AutoPtrDeallocate<Common::StringBuffer>(v17);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v23);
      v5 = v21;
      goto LABEL_29;
    }
    Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
LABEL_28:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v23);
    v5 = 0;
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x1AD,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)v5,
    (unsigned __int64)"Failed to open key %ls\\%ls\\%ls",
    **v4,
    *(_QWORD *)(*(_QWORD *)v7 + 8LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
LABEL_29:
  Common::RegistryKey::~RegistryKey(&hKey);
  return (unsigned int)v5;
}
