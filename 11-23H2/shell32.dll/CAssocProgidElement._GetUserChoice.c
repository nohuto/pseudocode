/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FreeMRUList
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
const unsigned __int16 *__fastcall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        struct CUserChoice *a2,
        struct CProgidArray *a3,
        unsigned __int8 a4)
{
  int v4; // r15d
  const unsigned __int16 *v8; // rsi
  HKEY *v9; // rdx
  unsigned __int16 *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v17; // edi
  unsigned int v18; // r12d
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // r15
  void *v21; // rbx
  int (__fastcall *v22)(void *, __int64, _QWORD, LPCWSTR *); // rdi
  const WCHAR *FileNameW; // rax
  void *v24; // rbx
  int (__fastcall *v25)(void *, __int64, _QWORD, LPCWSTR *); // rdi
  const WCHAR *v26; // rax
  void *v27; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  LPCWSTR pszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+78h] [rbp-88h]
  WCHAR pszStr2[266]; // [rsp+7Ch] [rbp-84h] BYREF

  v4 = a4;
  v8 = 0LL;
  if ( (**(int (__fastcall ***)(struct CUserChoice *, _QWORD, _QWORD))a2)(a2, *((_QWORD *)this + 6), 0LL) >= 0 )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
    if ( v8 )
    {
      if ( IsProgidRegistered(*((const WCHAR **)a2 + 1), v9) )
      {
        v8 = CProgidArray::FindOrAdd(a3, v8);
        if ( v8 )
        {
          return v8;
        }
      }
      else
      {
        v8 = 0LL;
      }
    }
  }
  v10 = (unsigned __int16 *)*((_QWORD *)this + 6);
  if ( (_BYTE)v4 )
  {
    CProgidArray::EnumerateCapableFileHandlers(a3, v10);
  }
  else
  {
    CProgidArray::EnumerateCapableUrlHandlers(a3, v10);
  }
  *((_BYTE *)this + 216) = 1;
  v14 = *((_QWORD *)a3 + 1);
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( !v15 )
    {
      return **(const unsigned __int16 ***)a3;
    }
    if ( v15 == 1 && !(_BYTE)v4 )
    {
      return *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL);
    }
    v17 = 0;
    v18 = 0;
    v19 = v4 ^ 1u;
    if ( v19 < *((_QWORD *)a3 + 1) )
    {
      do
      {
        if ( v17 >= 2 )
        {
          break;
        }
        if ( IsProgIdValidForFallback(*(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v19), v11, v12, v13) )
        {
          ++v17;
          v18 = v19;
        }
        v19 = (unsigned int)(v19 + 1);
      }
      while ( (unsigned __int64)(unsigned int)v19 < *((_QWORD *)a3 + 1) );
      if ( v17 == 1 )
      {
        v8 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL * v18);
        if ( (_BYTE)v4 )
        {
          return v8;
        }
        goto LABEL_24;
      }
    }
    if ( !(_BYTE)v4 )
    {
LABEL_24:
      if ( !v8 )
      {
        return L"Undecided";
      }
      return v8;
    }
    if ( HasAppDefaultsCapability(4) )
    {
      v34 = 0LL;
      v35 = 0;
      memset_0(pszStr2, 0, 0x208uLL);
      if ( CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v34, *((const unsigned __int16 **)this + 6)) )
      {
        while ( CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v34) && !v8 )
        {
          v20 = 0LL;
          do
          {
            if ( v20 >= *((_QWORD *)a3 + 1) )
            {
              break;
            }
            v27 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
            if ( (int)AssocElemCreateForClass(
                        &CLSID_AssocProgidElement,
                        *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v20),
                        &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                        &v27) >= 0 )
            {
              pszPath = 0LL;
              v32 = 0LL;
              v33 = 0LL;
              pszStr1 = 0LL;
              v29 = 0LL;
              v30 = 0LL;
              v21 = v27;
              v22 = *(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v27 + 24LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
              v32 = -1LL;
              v33 = -1LL;
              if ( v22(v21, 33619975LL, 0LL, &pszPath) >= 0
                && (FileNameW = PathFindFileNameW(pszPath), !StrCmpICW(FileNameW, pszStr2))
                || (v24 = v27,
                    v25 = *(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v27 + 24LL),
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
                    v29 = -1LL,
                    v30 = -1LL,
                    v25(v24, 458757LL, 0LL, &pszStr1) >= 0)
                && !StrCmpICW(pszStr1, pszStr2) )
              {
                v8 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v20);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
            ++v20;
          }
          while ( !v8 );
        }
      }
      if ( v34 )
      {
        FreeMRUList(v34);
      }
    }
  }
  else
  {
    v26 = L"Unknown";
    if ( (*((_BYTE *)this + 220) & 1) != 0 )
    {
      return v8;
    }
    return v26;
  }
  return v8;
}
