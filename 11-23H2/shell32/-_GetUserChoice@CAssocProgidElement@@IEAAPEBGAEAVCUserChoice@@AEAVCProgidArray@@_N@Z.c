/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180047A04
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800474E4 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4910 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180008AFC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180047620 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180047B30 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x18004B684 (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1801AECB4 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     FreeMRUList @ 0x1801E04FC (FreeMRUList.c)
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z @ 0x1802B1900 (-IsProgIdValidForFallback@@YA_NPEBG@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x18033D9D4 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18053C110 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x18053C2D4 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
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
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v14; // edi
  unsigned int v15; // r12d
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r15
  void *v18; // rbx
  int (__fastcall *v19)(void *, __int64, _QWORD, LPCWSTR *); // rdi
  const WCHAR *FileNameW; // rax
  void *v21; // rbx
  int (__fastcall *v22)(void *, __int64, _QWORD, LPCWSTR *); // rdi
  const WCHAR *v23; // rax
  void *v24; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  LPCWSTR pszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+78h] [rbp-88h]
  WCHAR pszStr2[266]; // [rsp+7Ch] [rbp-84h] BYREF

  v4 = a4;
  v8 = 0LL;
  if ( (**(int (__fastcall ***)(struct CUserChoice *, _QWORD, _QWORD))a2)(a2, *((_QWORD *)this + 6), 0LL) >= 0 )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
    if ( v8 )
    {
      if ( IsProgidRegistered(*((StateRepoHelpers **)a2 + 1), v9) )
      {
        v8 = CProgidArray::FindOrAdd(a3, v8);
        if ( v8 )
          return v8;
      }
      else
      {
        v8 = 0LL;
      }
    }
  }
  v10 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  if ( (_BYTE)v4 )
    CProgidArray::EnumerateCapableFileHandlers(a3, v10);
  else
    CProgidArray::EnumerateCapableUrlHandlers(a3, v10);
  *((_BYTE *)this + 216) = 1;
  v11 = *((_QWORD *)a3 + 1);
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( !v12 )
      return **(const unsigned __int16 ***)a3;
    if ( v12 == 1 && !(_BYTE)v4 )
      return *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL);
    v14 = 0;
    v15 = 0;
    v16 = v4 ^ 1u;
    if ( v16 < *((_QWORD *)a3 + 1) )
    {
      do
      {
        if ( v14 >= 2 )
          break;
        if ( IsProgIdValidForFallback(*(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v16)) )
        {
          ++v14;
          v15 = v16;
        }
        v16 = (unsigned int)(v16 + 1);
      }
      while ( (unsigned __int64)(unsigned int)v16 < *((_QWORD *)a3 + 1) );
      if ( v14 == 1 )
      {
        v8 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL * v15);
        if ( (_BYTE)v4 )
          return v8;
        goto LABEL_24;
      }
    }
    if ( !(_BYTE)v4 )
    {
LABEL_24:
      if ( !v8 )
        return L"Undecided";
      return v8;
    }
    if ( (unsigned __int8)HasAppDefaultsCapability(4LL) )
    {
      v31 = 0LL;
      v32 = 0;
      memset_0(pszStr2, 0, 0x208uLL);
      if ( (unsigned int)CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v31, *((const unsigned __int16 **)this + 6)) )
      {
        while ( (unsigned int)CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v31) && !v8 )
        {
          v17 = 0LL;
          do
          {
            if ( v17 >= *((_QWORD *)a3 + 1) )
              break;
            v24 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
            if ( (int)AssocElemCreateForClass(
                        &CLSID_AssocProgidElement,
                        *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v17),
                        &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                        &v24) >= 0 )
            {
              pszPath = 0LL;
              v29 = 0LL;
              v30 = 0LL;
              pszStr1 = 0LL;
              v26 = 0LL;
              v27 = 0LL;
              v18 = v24;
              v19 = *(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v24 + 24LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
              v29 = -1LL;
              v30 = -1LL;
              if ( v19(v18, 33619975LL, 0LL, &pszPath) >= 0
                && (FileNameW = PathFindFileNameW(pszPath), !StrCmpICW(FileNameW, pszStr2))
                || (v21 = v24,
                    v22 = *(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v24 + 24LL),
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1),
                    v26 = -1LL,
                    v27 = -1LL,
                    v22(v21, 458757LL, 0LL, &pszStr1) >= 0)
                && !StrCmpICW(pszStr1, pszStr2) )
              {
                v8 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v17);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
            ++v17;
          }
          while ( !v8 );
        }
      }
      if ( v31 )
        FreeMRUList();
    }
  }
  else
  {
    v23 = L"Unknown";
    if ( (*((_BYTE *)this + 220) & 1) != 0 )
      return v8;
    return v23;
  }
  return v8;
}
