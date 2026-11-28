/*
 * XREFs of ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18008D880
 * Callers:
 *     ??R_lambda_9aa9af270ec096660a918104aaba8824_@@QEBAJPEAUIInspectable@@@Z @ 0x180121FF8 (--R_lambda_9aa9af270ec096660a918104aaba8824_@@QEBAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180068948 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18008C804 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18008C970 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?CheckFileTypeForShellNew@StateRepoNewMenuCache@@AEAAJPEAUIInspectable@@PEA_N@Z @ 0x18008DAB0 (-CheckFileTypeForShellNew@StateRepoNewMenuCache@@AEAAJPEAUIInspectable@@PEA_N@Z.c)
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18008DE9C (-IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Inte.c)
 *     ?AddItem@?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAUNewMenuEntry@@@Z @ 0x1800D43B4 (-AddItem@-$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1800D4424 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800D44FC (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800D7E18 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall StateRepoNewMenuCache::AddShellNewExtension(
        StateRepoNewMenuCache *a1,
        __int64 a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  HSTRING *v10; // r9
  int v11; // eax
  int InfoForShellNewEntry; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // edx
  PCWSTR v17; // rbx
  __int64 v18; // rcx
  _DWORD *v19; // rcx
  __int64 v20; // r9
  NewMenuEntry *v21; // rcx
  NewMenuEntry *v22; // rbx
  const unsigned __int16 *v23; // rax
  StateRepoNewMenuCache *v24; // rcx
  NewMenuEntry *v25; // rdx
  unsigned int v26; // edx
  NewMenuEntry *v27; // rcx
  bool v28; // [rsp+30h] [rbp-50h] BYREF
  void *v29; // [rsp+38h] [rbp-48h] BYREF
  __int64 v30; // [rsp+40h] [rbp-40h] BYREF
  NewMenuEntry **v31; // [rsp+48h] [rbp-38h]
  struct NewMenuEntry *v32; // [rsp+50h] [rbp-30h] BYREF
  char v33; // [rsp+58h] [rbp-28h]
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  NewMenuEntry *v35; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v7 = StateRepoNewMenuCache::CheckFileTypeForShellNew(a1, a4, &v28);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C5,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    if ( !v28 )
      return 0LL;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = StateRepoHelpers::LookupStringInPropertySet(
            (StateRepoHelpers *)a4,
            (struct IInspectable *)&stru_18067A9E8,
            (struct IInspectable *)&string,
            v10);
    InfoForShellNewEntry = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CA,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      v35 = 0LL;
      v31 = &v35;
      v32 = 0LL;
      v33 = 1;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      InfoForShellNewEntry = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                               (StateRepoNewMenuCache *)&v32,
                               StringRawBuffer,
                               a3,
                               a4,
                               &v32);
      if ( v33 )
      {
        v25 = *v31;
        *v31 = v32;
        if ( v25 )
          NewMenuEntry::`scalar deleting destructor'(v25, (unsigned int)v25);
      }
      if ( InfoForShellNewEntry >= 0 )
      {
        v29 = (void *)WindowsGetStringRawBuffer(string, 0LL);
        v14 = *(_QWORD *)(a2 + 16);
        if ( v14
          && (v15 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      v14,
                      *(unsigned int *)(a2 + 4),
                      &v29),
              *(_DWORD *)v15 == 1) )
        {
          v22 = *(NewMenuEntry **)(v15 + 16);
          v23 = WindowsGetStringRawBuffer(string, 0LL);
          if ( StateRepoNewMenuCache::IsDefaultHandler(v24, v23, a3) )
          {
            v29 = v35;
            v30 = (__int64)WindowsGetStringRawBuffer(string, 0LL);
            if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                        a2,
                        0LL,
                        &v30,
                        &v29) >= 0 )
            {
              if ( v22 )
                NewMenuEntry::`scalar deleting destructor'(v22, v16);
              goto LABEL_17;
            }
          }
        }
        else
        {
          v30 = (__int64)v35;
          v29 = (void *)WindowsGetStringRawBuffer(string, 0LL);
          if ( (int)CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
                      a2,
                      &v29,
                      &v30) >= 0 )
          {
            v17 = WindowsGetStringRawBuffer(string, 0LL);
            v19 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                              v18,
                              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
            if ( *v19 > 5u )
            {
              v30 = (__int64)v17;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                (int)v19,
                (int)&dword_18069D8DF,
                0,
                v20,
                (const WCHAR **)&v30);
              v21 = 0LL;
LABEL_25:
              v35 = 0LL;
              if ( v21 )
                NewMenuEntry::`scalar deleting destructor'(v21, v16);
              WindowsDeleteString(string);
              return 0LL;
            }
LABEL_17:
            v21 = 0LL;
            goto LABEL_25;
          }
        }
        v21 = v35;
        goto LABEL_25;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CD,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)InfoForShellNewEntry);
      v27 = v35;
      v35 = 0LL;
      if ( v27 )
        NewMenuEntry::`scalar deleting destructor'(v27, v26);
    }
    WindowsDeleteString(string);
    return (unsigned int)InfoForShellNewEntry;
  }
}
