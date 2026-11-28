/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180040270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x1800258E0 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180098100 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     lstrlenW_0 @ 0x18010C677 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x18010C84D (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18056EAFC (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18056ECC0 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x18056ED70 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x18056EE0C (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18056F090 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUserAssist::QueryEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct tagUEMINFO *a4)
{
  __int64 v6; // rax
  _QWORD *v7; // r14
  unsigned int v8; // r15d
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  CUADBLog *v13; // r15
  unsigned int v14; // r14d
  int v15; // r13d
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // r15
  signed __int64 v19; // rsi
  OLECHAR *v20; // rcx
  OLECHAR v21; // ax
  struct tagUEMINFO *v22; // r13
  int v23; // eax
  bool v24; // sf
  int v25; // eax
  int v26; // r15d
  int v27; // ecx
  int *v28; // rax
  int v29; // edx
  int v30; // eax
  __int64 v31; // r14
  __int64 v32; // rsi
  struct _DPA *v33; // rcx
  __int64 v34; // rax
  float v35; // xmm6_4
  int v36; // eax
  int v37; // r15d
  int v38; // ecx
  int *v39; // rax
  int v40; // edx
  int v41; // eax
  __int64 v42; // r14
  __int64 v43; // rsi
  struct _DPA *v44; // rcx
  float v46; // xmm0_4
  CUADBLog *v47; // r12
  CUADBLog *v48; // r15
  int v49; // eax
  int v50; // ecx
  __int64 v51; // r9
  int v52; // r8d
  int v53; // eax
  int v54; // eax
  CUADBLog *v55; // r15
  int v56; // ecx
  __int64 v57; // r9
  int v58; // r8d
  int v59; // eax
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  CUADBLog *v61; // [rsp+38h] [rbp-C8h]
  CUADBLog *v62; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR *v63; // [rsp+48h] [rbp-B8h]
  struct tagUEMINFO *v64; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v65; // [rsp+58h] [rbp-A8h]
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v67; // [rsp+70h] [rbp-90h] BYREF
  __int128 v68; // [rsp+80h] [rbp-80h]
  __int128 v69; // [rsp+90h] [rbp-70h]
  int v70; // [rsp+A0h] [rbp-60h]
  __int64 v71; // [rsp+A4h] [rbp-5Ch]
  __int64 v72; // [rsp+ACh] [rbp-54h]
  int v73; // [rsp+B4h] [rbp-4Ch]
  char *v74; // [rsp+B8h] [rbp-48h]
  int v75; // [rsp+C0h] [rbp-40h]
  OLECHAR sz[2088]; // [rsp+D0h] [rbp-30h] BYREF

  v64 = a4;
  if ( g_fNoUA || (unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
    return 0LL;
  v6 = UAIID_AUTOMATIC - *(_QWORD *)&a2->Data1;
  if ( !v6 )
    v6 = 0x6E0395B27911C497LL - *(_QWORD *)a2->Data4;
  if ( !v6 )
  {
    if ( SHParseDisplayName(a3, 0LL, &ppidl, 0x10000u, (SFGAOF *)&ppszPath) < 0
      || (CoTaskMemFree(ppidl), a2 = (const struct _GUID *)&UAIID_SHORTCUTS, ((unsigned int)ppszPath & 0x10000) == 0) )
    {
      a2 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    }
  }
  v7 = &unk_180753E78;
  v8 = 0;
  while ( 1 )
  {
    v9 = (_QWORD *)*(v7 - 1);
    v10 = *(_QWORD *)&a2->Data1 - *v9;
    if ( *(_QWORD *)&a2->Data1 == *v9 )
      v10 = *(_QWORD *)a2->Data4 - v9[1];
    if ( !v10 && *(_BYTE *)v7 )
    {
      v11 = (_QWORD *)v7[2];
      v12 = *v11 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *v11 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = v11[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v12 || !(unsigned int)SHWindowsPolicy(v11) )
        break;
    }
    ++v8;
    v7 += 4;
    if ( v8 >= 9 )
      return 0LL;
  }
  v13 = (CUADBLog *)(&g_uempDbLog)[v8];
  v61 = v13;
  if ( !v13 )
    return 0LL;
  v14 = 0;
  v15 = 0;
  v62 = v13;
  v16 = 2084LL;
  while ( v14 < 4 )
  {
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_180755930 + v14, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v17 = PathCommonPrefixW_0(ppszPath, a3, 0LL);
      v18 = v17;
      if ( v17 && v17 == lstrlenW_0(ppszPath) )
      {
        StringFromGUID2((const GUID *const)&unk_180755930 + v14, sz, 2084);
        StringCchCatW(sz, 0x824uLL, &a3[v18]);
        v15 = 1;
      }
      CoTaskMemFree(ppszPath);
    }
    ++v14;
    if ( v15 )
    {
      v47 = v62;
      v48 = v62;
      goto LABEL_29;
    }
  }
  v47 = v62;
  v19 = (char *)a3 - (char *)sz;
  v61 = v62;
  v48 = v62;
  v20 = sz;
  while ( v16 != -2147481562 )
  {
    v21 = *(OLECHAR *)((char *)v20 + v19);
    if ( !v21 )
      break;
    *v20++ = v21;
    if ( !--v16 )
    {
      --v20;
      break;
    }
  }
  *v20 = 0;
LABEL_29:
  v22 = v64;
  v23 = *((_DWORD *)v64 + 1);
  if ( (v23 & 2) != 0 )
  {
    *((_DWORD *)v22 + 3) = CUADBLog::GetCount(v47, sz, 0LL);
    v23 = *((_DWORD *)v22 + 1);
  }
  if ( (v23 & 4) != 0 )
  {
    *((_DWORD *)v22 + 4) = CUADBLog::GetCount(v47, sz, 1LL);
    v23 = *((_DWORD *)v22 + 1);
  }
  if ( (v23 & 8) != 0 )
  {
    *((_DWORD *)v22 + 5) = CUADBLog::GetUserTime(v47, sz);
    v23 = *((_DWORD *)v22 + 1);
  }
  if ( (v23 & 1) != 0 )
  {
    v75 &= 0xFFFFFFF8;
    v67 = 0uLL;
    v72 = 0LL;
    v73 = 0;
    v71 = -1082130432LL;
    v68 = _xmm_bf800000bf800000bf800000bf800000;
    v69 = _xmm_bf800000bf800000bf800000bf800000;
    v70 = -1082130432;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 8));
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 48));
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 48));
    if ( *((_DWORD *)v47 + 305) )
    {
      v64 = v47;
      v65 = L"UEME_CTLSESSION";
      v49 = CUADBLog::s_Nrw3Info((char *)v47 + 1232, 1612LL, &v64);
      v50 = *((_DWORD *)v48 + 711);
      if ( v49 < 0 )
      {
        if ( (v50 & 1) == 0 )
        {
          memset_0((char *)v47 + 1232, 0, 0x64CuLL);
          *((_DWORD *)v48 + 711) |= 3u;
        }
      }
      else
      {
        *((_DWORD *)v48 + 711) = v50 | 1;
      }
      *((_DWORD *)v47 + 305) = 0;
    }
    v62 = v47;
    v63 = sz;
    v24 = (int)CUADBLog::s_Nrw3Info(&v67, 72LL, &v62) < 0;
    v25 = v75;
    if ( v24 )
    {
      v26 = 1;
    }
    else
    {
      v25 = v75 | 1;
      v26 = 0;
      v75 |= 1u;
    }
    v74 = (char *)v47 + 1224;
    if ( (v25 & 1) != 0 )
    {
      v27 = v67;
      if ( (_DWORD)v67 != -1 )
        goto LABEL_42;
    }
    else
    {
      v27 = -1;
      v67 = 0xFFFFFFFFuLL;
      v25 |= 1u;
      v73 = 0;
    }
    v75 = v25 | 2;
LABEL_42:
    if ( v27 < 0 )
      v27 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)v47 + 153) + 8LL))((__int64)v47 + 1224);
    LODWORD(v67) = v27;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 48));
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 8));
    v28 = (int *)*((_QWORD *)v47 + 149);
    v29 = 0;
    if ( v28 )
      v30 = *v28;
    else
      v30 = 0;
    v31 = v30;
    v32 = 0LL;
    while ( 1 )
    {
      if ( v32 >= v31 )
      {
LABEL_48:
        v33 = (struct _DPA *)*((_QWORD *)v47 + 149);
        if ( v33 )
        {
          DPA_DestroyCallback(v33, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
          *((_QWORD *)v47 + 149) = 0LL;
          DPA_Destroy(0LL);
          *((_QWORD *)v47 + 149) = 0LL;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 48));
        v34 = 0LL;
        if ( !v26 )
          v34 = v72;
        *((_QWORD *)v22 + 3) = v34;
        v23 = *((_DWORD *)v22 + 1);
        goto LABEL_53;
      }
      v51 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v47 + 149) + 8LL) + 8 * v32);
      if ( !*(_DWORD *)v51 )
        break;
      if ( *(_DWORD *)v51 == 1 )
      {
        v53 = CUADBLog::RenameEntry(v47, (const unsigned __int16 *)(v51 + 4), (const unsigned __int16 *)(v51 + 524));
        goto LABEL_101;
      }
      if ( *(_DWORD *)v51 == 2 )
      {
        v52 = 1;
        goto LABEL_100;
      }
LABEL_102:
      ++v32;
      if ( v29 < 0 )
        goto LABEL_48;
    }
    v52 = 0;
LABEL_100:
    v53 = CUADBLog::DeleteEntry2(v47, (const unsigned __int16 *)(v51 + 4), v52);
LABEL_101:
    v29 = v53;
    goto LABEL_102;
  }
LABEL_53:
  if ( (v23 & 0x10) == 0 )
    goto LABEL_71;
  v75 &= 0xFFFFFFF8;
  v35 = 0.0;
  v67 = 0uLL;
  v72 = 0LL;
  v73 = 0;
  v71 = -1082130432LL;
  v68 = _xmm_bf800000bf800000bf800000bf800000;
  v69 = _xmm_bf800000bf800000bf800000bf800000;
  v70 = -1082130432;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 48));
  if ( *((_DWORD *)v47 + 305) )
  {
    v64 = v47;
    v65 = L"UEME_CTLSESSION";
    v54 = CUADBLog::s_Nrw3Info((char *)v47 + 1232, 1612LL, &v64);
    v55 = v61;
    v56 = *((_DWORD *)v61 + 711);
    if ( v54 < 0 )
    {
      if ( (v56 & 1) == 0 )
      {
        memset_0((char *)v47 + 1232, 0, 0x64CuLL);
        *((_DWORD *)v55 + 711) |= 3u;
      }
    }
    else
    {
      *((_DWORD *)v61 + 711) = v56 | 1;
    }
    *((_DWORD *)v47 + 305) = 0;
  }
  v62 = v47;
  v63 = sz;
  v24 = (int)CUADBLog::s_Nrw3Info(&v67, 72LL, &v62) < 0;
  v36 = v75;
  if ( v24 )
  {
    v37 = 1;
  }
  else
  {
    v36 = v75 | 1;
    v37 = 0;
    v75 |= 1u;
  }
  v74 = (char *)v47 + 1224;
  if ( (v36 & 1) != 0 )
  {
    v38 = v67;
    if ( (_DWORD)v67 != -1 )
      goto LABEL_60;
  }
  else
  {
    v38 = -1;
    v67 = 0xFFFFFFFFuLL;
    v36 |= 1u;
    v73 = 0;
  }
  v75 = v36 | 2;
LABEL_60:
  if ( v38 < 0 )
    v38 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)v47 + 153) + 8LL))((__int64)v47 + 1224);
  LODWORD(v67) = v38;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 8));
  v39 = (int *)*((_QWORD *)v47 + 149);
  v40 = 0;
  if ( v39 )
    v41 = *v39;
  else
    v41 = 0;
  v42 = v41;
  v43 = 0LL;
  while ( v43 < v42 )
  {
    v57 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v47 + 149) + 8LL) + 8 * v43);
    switch ( *(_DWORD *)v57 )
    {
      case 0:
        v58 = 0;
LABEL_116:
        v59 = CUADBLog::DeleteEntry2(v47, (const unsigned __int16 *)(v57 + 4), v58);
LABEL_117:
        v40 = v59;
        break;
      case 1:
        v59 = CUADBLog::RenameEntry(v47, (const unsigned __int16 *)(v57 + 4), (const unsigned __int16 *)(v57 + 524));
        goto LABEL_117;
      case 2:
        v58 = 1;
        goto LABEL_116;
    }
    ++v43;
    if ( v40 < 0 )
      break;
  }
  v44 = (struct _DPA *)*((_QWORD *)v47 + 149);
  if ( v44 )
  {
    DPA_DestroyCallback(v44, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)v47 + 149) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)v47 + 149) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v47 + 48));
  if ( !v37 )
  {
    v46 = CUACount::_Calculate_r0((CUACount *)&v67);
    v35 = CUACount::_CalcWeightedAverage((CUACount *)&v67, v46);
  }
  v23 = *((_DWORD *)v22 + 1);
  *((float *)v22 + 2) = v35;
LABEL_71:
  if ( (v23 & 0x20) != 0 )
    *((_DWORD *)v22 + 8) = CUADBLog::GetExcludeNewAppFromMFU(v47, sz);
  return 0LL;
}
