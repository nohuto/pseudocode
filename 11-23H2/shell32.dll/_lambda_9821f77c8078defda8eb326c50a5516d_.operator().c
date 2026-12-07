/*
 * XREFs of ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z
 *     ?AddItem@?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAUNewMenuEntry@@@Z
 *     ?CheckFileTypeForShellNew@StateRepoNewMenuCache@@AEAAJPEAUIInspectable@@PEA_N@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     __security_check_cookie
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
  char *StringRawBuffer; // rax
  void **v11; // rcx
  void **v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  void **v15; // rbx
  const unsigned __int16 *v16; // rax
  StateRepoNewMenuCache *v17; // rcx
  void **v18; // rcx
  PCWSTR v19; // rbx
  __int64 v20; // rcx
  _DWORD *v21; // rcx
  __int64 v22; // r9
  bool v23; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v26[2]; // [rsp+48h] [rbp-38h]
  struct NewMenuEntry *v27; // [rsp+50h] [rbp-30h] BYREF
  char v28; // [rsp+58h] [rbp-28h]
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  NewMenuEntry *v30; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v3 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = StateRepoNewMenuCache::CheckFileTypeForShellNew((StateRepoNewMenuCache *)a1, a2, &v23);
  InfoForShellNewEntry = v5;
  if ( v5 >= 0 )
  {
    if ( !v23 )
    {
      return 0LL;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = StateRepoHelpers::LookupStringInPropertySet(
           (StateRepoHelpers *)a2,
           (const WCHAR *)&stru_18072B320,
           (const unsigned __int16 *)&string,
           v8);
    InfoForShellNewEntry = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        459LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v9);
LABEL_13:
      WindowsDeleteString(string);
      goto LABEL_14;
    }
    v30 = 0LL;
    *(_QWORD *)v26 = &v30;
    v27 = 0LL;
    v28 = 1;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    InfoForShellNewEntry = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                             (StateRepoNewMenuCache *)&v27,
                             StringRawBuffer,
                             v3,
                             a2,
                             (void ***)&v27);
    if ( v28 )
    {
      v11 = **(void ****)v26;
      **(_QWORD **)v26 = v27;
      if ( v11 )
      {
        NewMenuEntry::`scalar deleting destructor'(v11);
      }
    }
    if ( (InfoForShellNewEntry & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        462LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)InfoForShellNewEntry);
      v12 = (void **)v30;
      v30 = 0LL;
      if ( v12 )
      {
        NewMenuEntry::`scalar deleting destructor'(v12);
      }
      goto LABEL_13;
    }
    v24 = WindowsGetStringRawBuffer(string, 0LL);
    v13 = *(_QWORD *)(v4 + 16);
    if ( v13
      && (v14 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  v13,
                  *(_DWORD *)(v4 + 4),
                  (__int64 *)&v24),
          *(_DWORD *)v14 == 1) )
    {
      v15 = *(void ***)(v14 + 16);
      v16 = WindowsGetStringRawBuffer(string, 0LL);
      if ( StateRepoNewMenuCache::IsDefaultHandler(v17, v16, v3) )
      {
        v24 = (LPCWSTR)v30;
        v25 = (__int64)WindowsGetStringRawBuffer(string, 0LL);
        if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    v4,
                    0,
                    &v25,
                    &v24) >= 0 )
        {
          if ( v15 )
          {
            NewMenuEntry::`scalar deleting destructor'(v15);
          }
LABEL_21:
          v18 = 0LL;
LABEL_26:
          v30 = 0LL;
          if ( v18 )
          {
            NewMenuEntry::`scalar deleting destructor'(v18);
          }
          WindowsDeleteString(string);
          return 0LL;
        }
      }
    }
    else
    {
      v25 = (__int64)v30;
      v24 = WindowsGetStringRawBuffer(string, 0LL);
      if ( (int)CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
                  v4,
                  &v24,
                  &v25) >= 0 )
      {
        v19 = WindowsGetStringRawBuffer(string, 0LL);
        v21 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                          v20,
                          _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
        if ( *v21 > 5u )
        {
          v25 = (__int64)v19;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            (__int64)v21,
            (unsigned __int8 *)dword_18075F4F8,
            0LL,
            v22,
            (const WCHAR **)&v25);
        }
        goto LABEL_21;
      }
    }
    v18 = (void **)v30;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    454LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v5);
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    517LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)InfoForShellNewEntry);
  return InfoForShellNewEntry;
}
