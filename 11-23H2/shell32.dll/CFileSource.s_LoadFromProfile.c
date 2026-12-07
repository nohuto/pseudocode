/*
 * XREFs of ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z
 *     ?s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CFileSource::s_LoadFromProfile(
        __int64 a1,
        struct ICachedPrivateProfile *a2,
        struct CFileSource **a3)
{
  __int64 v5; // rcx
  int v6; // edi
  volatile signed __int32 *v7; // rbx
  int v8; // esi
  int v9; // r14d
  bool v10; // di
  __int64 v11; // rcx
  unsigned __int16 *v12; // r8
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-59h]
  bool v16; // [rsp+40h] [rbp-39h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  volatile signed __int32 *v19; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 v20[16]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 v21[16]; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  if ( (int)CFileSource::s_LoadPIDL(a1, a2, L"Slideshow", L"ImagesRootPIDL", 1, 0LL, (const ITEMIDLIST *)&pidl, 0LL) < 0 )
  {
    v6 = CFileSource::s_LoadPIDL(v5, a2, L"Slideshow", L"ImagesRoot", 1, 0LL, (const ITEMIDLIST *)&pidl, 0LL);
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
  }
  v7 = 0LL;
  v8 = 0;
  v19 = 0LL;
  v9 = 0;
LABEL_4:
  v10 = 1;
  v16 = 1;
  do
  {
    LODWORD(v15) = v8;
    if ( (int)StringCchPrintfW(v20, 16LL, L"%s%u", L"Item", v15) < 0 )
    {
      v10 = 0;
      v16 = 0;
      goto LABEL_17;
    }
    pv = 0LL;
    if ( v9 )
    {
      LODWORD(v15) = v9;
      if ( (int)StringCchPrintfW(v21, 16LL, L"%s%u", L"Slideshow", v15) < 0 )
      {
        goto LABEL_17;
      }
      v12 = v21;
    }
    else
    {
      v12 = L"Slideshow";
    }
    if ( (int)CFileSource::s_LoadPIDL(v11, a2, v12, v20, 0, pidl, (const ITEMIDLIST *)&pv, &v16) >= 0 )
    {
      if ( !v7
        && (v13 = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64, &v19), v7 = v19, v13 < 0)
        || (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)v7,
                  pv) < 0 )
      {
        CoTaskMemFree(pv);
      }
    }
    v10 = v16;
LABEL_17:
    if ( !v10 && (!v9 || v8) )
    {
      v8 = 0;
      ++v9;
      goto LABEL_4;
    }
    ++v8;
  }
  while ( v10 );
  v6 = CFileSource::s_CreateFromShellItems(pidl, 0LL, a3);
  if ( v6 < 0 )
  {
LABEL_25:
    if ( v7 )
    {
      CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v7);
    }
  }
  else if ( v7 )
  {
    *((_QWORD *)*a3 + 2) = v7;
    _InterlockedIncrement(v7 + 2);
    v7 = v19;
    goto LABEL_25;
  }
  CoTaskMemFree((LPVOID)pidl);
  return (unsigned int)v6;
}
