/*
 * XREFs of ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x180529CC0
 * Callers:
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x180529BAC (-_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1804BBC10 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x1804BBE40 (-Release@CFTAssocStore@@UEAAKXZ.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumKCRSkip(CFTEnumAssocInfo *this, int a2, const unsigned __int16 *a3)
{
  int v3; // eax
  CFTAssocStore *v7; // rdi
  int v8; // eax
  const WCHAR *FileNameW; // rax
  int v10; // eax
  int v11; // ecx
  CFTAssocStore *v12; // rax
  void *v13; // rbx
  const WCHAR *ExtensionW; // r12
  const WCHAR *v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  bool v18; // r12
  CFTAssocStore *v19; // rax
  void *v20; // rbx
  CFTAssocStore *v21; // rax
  void *v22; // rbx
  CFTAssocStore *v23; // rax
  void *v24; // rbx
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-B8h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *((_DWORD *)this + 134);
  v27 = 0;
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      v27 = 1;
      if ( (a2 & 1) != 0 && SHRegGetStringEx(HKEY_CLASSES_ROOT, a3, 0LL, 2u, String1, 0x27u) >= 0 )
        v27 &= -(lstrcmpiW(String1, (LPCWSTR)this + 8) != 0);
    }
    return v27;
  }
  v7 = 0LL;
  v8 = 0;
  if ( (a2 & 1) != 0 )
  {
    if ( *a3 != 46 )
    {
LABEL_6:
      v8 = 1;
      v27 = 1;
    }
  }
  else if ( *a3 == 46 )
  {
    goto LABEL_6;
  }
  if ( a2 < 0 && !v8 )
  {
    ppv = 0LL;
    clsid = CLSID_QueryAssociations;
    if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             a3,
             0LL,
             0LL) >= 0 )
      {
        clsid.Data1 = 260;
        if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL) >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          v10 = StrCmpICW(FileNameW, L"explorer.exe");
          v11 = v27;
          if ( !v10 )
            v11 = 1;
          v27 = v11;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( (a2 & 0x40000000) != 0 && !v27 )
  {
    ppv = 0LL;
    v12 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&clsid.Data1 = v12;
    v7 = v12;
    if ( v12 )
    {
      *(_QWORD *)v12 = &CFTAssocStore::`vftable';
      *((_DWORD *)v12 + 2) = 1;
      if ( (int)CFTAssocStore::GetAssocInfo(v12, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v13 = ppv;
        (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, &v27);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      v7 = 0LL;
    }
  }
  if ( (a2 & 0x1000000) != 0 && !v27 )
  {
    ExtensionW = PathFindExtensionW(a3);
    v15 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v15) )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( v15[v16] );
      v15 += v16 + 1;
      if ( !*v15 )
      {
        v17 = 0;
        goto LABEL_31;
      }
    }
    v17 = 1;
LABEL_31:
    v27 = v17;
  }
  v18 = (a2 & 0x30000000) != 805306368;
  if ( (a2 & 0x10000000) != 0 && v18 && !v27 )
  {
    ppv = 0LL;
    if ( !v7 )
    {
      v19 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)&clsid.Data1 = v19;
      v7 = v19;
      if ( !v19 )
      {
        v7 = 0LL;
        goto LABEL_39;
      }
      *((_DWORD *)v19 + 2) = 1;
      *(_QWORD *)v19 = &CFTAssocStore::`vftable';
    }
    if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
    {
      v20 = ppv;
      clsid.Data1 = 0;
      (*(void (__fastcall **)(void *, __int64, CLSID *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &clsid);
      v27 = clsid.Data1 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
LABEL_39:
  if ( (a2 & 0x20000000) != 0 && v18 && !v27 )
  {
    ppv = 0LL;
    if ( v7 )
      goto LABEL_44;
    v21 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&clsid.Data1 = v21;
    v7 = v21;
    if ( v21 )
    {
      *((_DWORD *)v21 + 2) = 1;
      *(_QWORD *)v21 = &CFTAssocStore::`vftable';
LABEL_44:
      if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v22 = ppv;
        (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &v27);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      goto LABEL_46;
    }
    v7 = 0LL;
  }
LABEL_46:
  if ( (a2 & 0x2000000) != 0 && !v27 )
  {
    ppv = 0LL;
    if ( !v7 )
    {
      v23 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)&clsid.Data1 = v23;
      v7 = v23;
      if ( !v23 )
        return v27;
      *((_DWORD *)v23 + 2) = 1;
      *(_QWORD *)v23 = &CFTAssocStore::`vftable';
    }
    if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 2u, (struct IAssocInfo **)&ppv) < 0 )
    {
LABEL_54:
      CFTAssocStore::Release(v7);
      return v27;
    }
    v24 = ppv;
    clsid.Data1 = 0;
    (*(void (__fastcall **)(void *, __int64, CLSID *))(*(_QWORD *)ppv + 64LL))(ppv, 4096LL, &clsid);
    v27 = clsid.Data1 == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( v7 )
    goto LABEL_54;
  return v27;
}
