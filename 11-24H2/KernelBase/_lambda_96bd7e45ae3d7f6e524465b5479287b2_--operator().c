/*
 * XREFs of _lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator() @ 0x18014D41C
 * Callers:
 *     RemoveExtensionProgIds @ 0x18014DAD0 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     RegQueryInfoKeyW @ 0x180048A20 (RegQueryInfoKeyW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800AE840 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F385C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     AppendStrings @ 0x180111BD0 (AppendStrings.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801171E8 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x18014D010 (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18014D0A0 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     _lambda_12e620a55a68253b8b8209e3bbd175df_::operator() @ 0x18014D0D8 (_lambda_12e620a55a68253b8b8209e3bbd175df_--operator().c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x18014D7DC (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x18014D96C (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 */

__int64 __fastcall lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator()(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  HKEY *v4; // rcx
  const char ***v5; // r14
  int v6; // ebx
  struct _FILETIME *v7; // r9
  int v8; // r15d
  int v9; // eax
  int **v10; // rbx
  int v11; // eax
  struct _FILETIME *v12; // r9
  int *v13; // rcx
  DWORD v14; // edx
  unsigned int v15; // r10d
  __int64 v16; // r8
  int *v17; // rdx
  unsigned int InfoKeyW; // eax
  int v19; // eax
  Common::StringBuffer *v20; // rdx
  Common::StringBuffer *v21; // rbx
  int appended; // eax
  int v23; // r14d
  int v24; // eax
  int v25; // edi
  __int128 v27; // [rsp+60h] [rbp-39h] BYREF
  int v28; // [rsp+70h] [rbp-29h]
  _QWORD v29[15]; // [rsp+78h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  unsigned int v31; // [rsp+100h] [rbp+67h] BYREF
  Common::StringBuffer *cSubKeys; // [rsp+108h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+110h] [rbp+77h] BYREF
  void *v34; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = a1 + 8;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(HKEY **)a1;
  hKey = 0LL;
  v5 = (const char ***)(a1 + 16);
  v6 = Common::RegistryKey::OpenSubKey(v4, *(const unsigned __int16 **)(v3 + 8), 0x20119u, &hKey);
  if ( v6 >= 0 )
  {
    v31 = 0;
    v28 = 0;
    v27 = 0LL;
    v8 = 1;
    v9 = Common::RegistryKey::EnumKey(&hKey, 0, (struct Common::StringBuffer *)&v27, v7);
    v10 = (int **)(a1 + 32);
    **(_DWORD **)(a1 + 32) = v9;
    if ( v9 < 0 )
    {
      v15 = v9;
      v16 = v1;
    }
    else
    {
      do
      {
        v29[0] = &hKey;
        v29[1] = &v27;
        v29[2] = *(_QWORD *)(a1 + 48);
        v29[3] = *v5;
        v29[4] = *(_QWORD *)(a1 + 24);
        v29[5] = *(_QWORD *)v1;
        v29[6] = *(_QWORD *)(a1 + 56);
        v29[7] = &v31;
        v11 = lambda_12e620a55a68253b8b8209e3bbd175df_::operator()((__int64)v29);
        v13 = *(int **)(a1 + 40);
        if ( *v13 >= 0 )
          *v13 = v11;
        v14 = v8++;
        v9 = Common::RegistryKey::EnumKey(&hKey, v14, (struct Common::StringBuffer *)&v27, v12);
        v15 = v9;
        **v10 = v9;
      }
      while ( v9 >= 0 );
      v16 = a1 + 8;
      v10 = (int **)(a1 + 32);
    }
    if ( v9 != -2147024637 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x147,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v15,
        (unsigned __int64)"Failed to enumerate key %ls\\%ls\\%ls at index %u",
        **v5,
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
        *(_QWORD *)(*(_QWORD *)v16 + 8LL),
        v8 - 1);
      v17 = *(int **)(a1 + 40);
      if ( *v17 >= 0 )
        *v17 = **v10;
    }
    LODWORD(cSubKeys) = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( InfoKeyW )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x14E,
             (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
             (const char *)InfoKeyW);
LABEL_14:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v27);
      goto LABEL_30;
    }
    if ( (_DWORD)cSubKeys )
    {
      if ( (_DWORD)cSubKeys != v31 )
        goto LABEL_29;
      v19 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
              *(_QWORD *)(a1 + 56),
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL) - v31);
      v6 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x155,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_14;
      }
    }
    cSubKeys = 0LL;
    v34 = 0LL;
    Common::GlobalHeap::Alloc(0x18uLL, &v34);
    v20 = (Common::StringBuffer *)v34;
    if ( v34 )
    {
      *((_QWORD *)v34 + 2) = 0LL;
      *(_OWORD *)v20 = 0LL;
      *((_DWORD *)v20 + 4) = 0;
    }
    else
    {
      v20 = 0LL;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      &cSubKeys,
      v20);
    v21 = cSubKeys;
    if ( !cSubKeys )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15B,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)0x8007000ELL);
      Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
      goto LABEL_14;
    }
    appended = AppendStrings(
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 24) + 8LL),
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL),
                 0LL,
                 (__int64 *)&cSubKeys);
    v23 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15C,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)appended);
      Common::AutoPtrDeallocate<Common::StringBuffer>(v21);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v27);
      v6 = v23;
      goto LABEL_30;
    }
    v24 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
            *(_QWORD *)(a1 + 56),
            v21);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15D,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v24);
      Common::AutoPtrDeallocate<Common::StringBuffer>(v21);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v27);
      v6 = v25;
      goto LABEL_30;
    }
    Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
LABEL_29:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v27);
    v6 = 0;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x11F,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)v6,
    (unsigned __int64)"Failed to open key %ls\\%ls\\%ls",
    **v5,
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
    *(_QWORD *)(*(_QWORD *)v1 + 8LL));
LABEL_30:
  Common::RegistryKey::~RegistryKey(&hKey);
  return (unsigned int)v6;
}
