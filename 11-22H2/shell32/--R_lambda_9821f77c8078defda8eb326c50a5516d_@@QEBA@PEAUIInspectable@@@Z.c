/*
 * XREFs of ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x180009874
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18000A510 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 * Callees:
 *     ?CheckFileTypeForShellNew@StateRepoNewMenuCache@@AEAAJPEAUIInspectable@@PEA_N@Z @ 0x1800098F4 (-CheckFileTypeForShellNew@StateRepoNewMenuCache@@AEAAJPEAUIInspectable@@PEA_N@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180009AC8 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180009FB8 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18004D22C (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ?AddItem@?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAUNewMenuEntry@@@Z @ 0x1800596A0 (-AddItem@-$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18005972C (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800641A4 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18006A99C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x1805DE784 (-IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Inte.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(__int64 a1, struct IInspectable *a2)
{
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v3; // r14
  __int64 v4; // rdi
  int v5; // eax
  unsigned int InfoForShellNewEntry; // ebx
  HSTRING *v8; // r9
  int v9; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned int v11; // edx
  NewMenuEntry *v12; // rcx
  unsigned int v13; // edx
  NewMenuEntry *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  NewMenuEntry *v17; // rbx
  const unsigned __int16 *v18; // rax
  StateRepoNewMenuCache *v19; // rcx
  unsigned int v20; // edx
  NewMenuEntry *v21; // rcx
  PCWSTR v22; // rbx
  __int64 v23; // rcx
  _DWORD *v24; // rcx
  int v25; // [rsp+20h] [rbp-60h]
  int v26; // [rsp+20h] [rbp-60h]
  int v27; // [rsp+20h] [rbp-60h]
  bool v28; // [rsp+30h] [rbp-50h] BYREF
  void *v29; // [rsp+38h] [rbp-48h] BYREF
  __int64 v30; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v31[2]; // [rsp+48h] [rbp-38h]
  struct NewMenuEntry *v32; // [rsp+50h] [rbp-30h] BYREF
  char v33; // [rsp+58h] [rbp-28h]
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  NewMenuEntry *v35; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v3 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = StateRepoNewMenuCache::CheckFileTypeForShellNew((StateRepoNewMenuCache *)a1, a2, &v28);
  InfoForShellNewEntry = v5;
  if ( v5 >= 0 )
  {
    if ( !v28 )
      return 0LL;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = StateRepoHelpers::LookupStringInPropertySet(
           (StateRepoHelpers *)a2,
           (struct IInspectable *)&stru_180729558,
           (const unsigned __int16 *)&string,
           v8);
    InfoForShellNewEntry = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CB,
        (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v9,
        v25);
LABEL_13:
      WindowsDeleteString(string);
      goto LABEL_14;
    }
    v35 = 0LL;
    *(_QWORD *)v31 = &v35;
    v32 = 0LL;
    v33 = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InfoForShellNewEntry = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                             (StateRepoNewMenuCache *)&v32,
                             StringRawBuffer,
                             v3,
                             a2,
                             &v32);
    if ( v33 )
    {
      v11 = v31[0];
      v12 = **(NewMenuEntry ***)v31;
      **(_QWORD **)v31 = v32;
      if ( v12 )
        NewMenuEntry::`scalar deleting destructor'(v12, v11);
    }
    if ( (InfoForShellNewEntry & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CE,
        (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)InfoForShellNewEntry,
        v27);
      v14 = v35;
      v35 = 0LL;
      if ( v14 )
        NewMenuEntry::`scalar deleting destructor'(v14, v13);
      goto LABEL_13;
    }
    v29 = (void *)WindowsGetStringRawBuffer(string, 0LL);
    v15 = *(_QWORD *)(v4 + 16);
    if ( v15
      && (v16 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  v15,
                  *(unsigned int *)(v4 + 4),
                  &v29),
          *(_DWORD *)v16 == 1) )
    {
      v17 = *(NewMenuEntry **)(v16 + 16);
      v18 = WindowsGetStringRawBuffer(string, 0LL);
      if ( StateRepoNewMenuCache::IsDefaultHandler(v19, v18, v3) )
      {
        v29 = v35;
        v30 = (__int64)WindowsGetStringRawBuffer(string, 0LL);
        if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    v4,
                    0LL,
                    &v30,
                    &v29) >= 0 )
        {
          if ( v17 )
            NewMenuEntry::`scalar deleting destructor'(v17, v20);
LABEL_21:
          v21 = 0LL;
LABEL_26:
          v35 = 0LL;
          if ( v21 )
            NewMenuEntry::`scalar deleting destructor'(v21, v20);
          WindowsDeleteString(string);
          return 0LL;
        }
      }
    }
    else
    {
      v30 = (__int64)v35;
      v29 = (void *)WindowsGetStringRawBuffer(string, 0LL);
      if ( (int)CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
                  v4,
                  &v29,
                  &v30) >= 0 )
      {
        v22 = WindowsGetStringRawBuffer(string, 0LL);
        v24 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                             v23,
                             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                         + 8);
        if ( *v24 > 5u )
        {
          v30 = (__int64)v22;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            (int)v24,
            (int)&dword_18075EF6E,
            (__int64)&v30);
        }
        goto LABEL_21;
      }
    }
    v21 = v35;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C6,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v5,
    v25);
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x205,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)InfoForShellNewEntry,
    v26);
  return InfoForShellNewEntry;
}
