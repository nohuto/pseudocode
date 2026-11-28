/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180087440
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180086418 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180087264 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     lstrlenW_0 @ 0x1800F1F27 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1800F20FD (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18061D56C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18061D774 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x18061D824 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x18061D8C0 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18061DB0C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUserAssist::QueryEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct tagUEMINFO *a4)
{
  __int64 v6; // rax
  int v7; // r14d
  _QWORD *i; // rsi
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  struct CUADBLog * near *v13; // r13
  __int64 v14; // r14
  int v15; // r12d
  unsigned int v16; // esi
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // r14
  signed __int64 v20; // rdi
  OLECHAR *v21; // rcx
  OLECHAR v22; // ax
  __int64 v23; // r12
  __int64 v24; // rbx
  bool v25; // sf
  int v26; // eax
  int v27; // r12d
  int v28; // ecx
  struct CUADBLog *v29; // rax
  int v30; // r8d
  int v31; // eax
  __int64 v32; // r15
  struct _DPA *v33; // rcx
  __int64 v34; // rsi
  float v35; // xmm6_4
  int v36; // eax
  int v37; // r15d
  int v38; // ecx
  struct CUADBLog *v39; // rax
  int v40; // edx
  int v41; // eax
  __int64 v42; // r14
  struct _DPA *v43; // rcx
  float v45; // xmm0_4
  struct CUADBLog * near *v46; // r15
  int v47; // eax
  int v48; // ecx
  __int64 v49; // rdx
  int v50; // r8d
  int v51; // eax
  int v52; // eax
  int v53; // ecx
  __int64 v54; // r9
  int v55; // r8d
  int v56; // eax
  SFGAOF psfgaoOut[2]; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v59[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct CUADBLog * near *v60; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR *v61; // [rsp+60h] [rbp-A0h]
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-98h] BYREF
  __int128 v63; // [rsp+70h] [rbp-90h] BYREF
  __int128 v64; // [rsp+80h] [rbp-80h]
  __int128 v65; // [rsp+90h] [rbp-70h]
  int v66; // [rsp+A0h] [rbp-60h]
  __int64 v67; // [rsp+A4h] [rbp-5Ch]
  __int64 v68; // [rsp+ACh] [rbp-54h]
  int v69; // [rsp+B4h] [rbp-4Ch]
  struct CUADBLog * near *v70; // [rsp+B8h] [rbp-48h]
  int v71; // [rsp+C0h] [rbp-40h]
  OLECHAR sz[2088]; // [rsp+D0h] [rbp-30h] BYREF

  v59[0] = a4;
  if ( g_fNoUA || (unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
    return 0LL;
  v6 = *(_QWORD *)&UAIID_AUTOMATIC.Data1 - *(_QWORD *)&a2->Data1;
  if ( !v6 )
    v6 = *(_QWORD *)UAIID_AUTOMATIC.Data4 - *(_QWORD *)a2->Data4;
  if ( !v6 )
  {
    if ( SHParseDisplayName(a3, 0LL, &ppidl, 0x10000u, psfgaoOut) < 0
      || (CoTaskMemFree(ppidl), a2 = (const struct _GUID *)&UAIID_SHORTCUTS, (psfgaoOut[0] & 0x10000) == 0) )
    {
      a2 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    }
  }
  v7 = 0;
  for ( i = &unk_180822E18; ; i += 4 )
  {
    v9 = (_QWORD *)*(i - 1);
    v10 = *(_QWORD *)&a2->Data1 - *v9;
    if ( *(_QWORD *)&a2->Data1 == *v9 )
      v10 = *(_QWORD *)a2->Data4 - v9[1];
    if ( !v10 && *(_BYTE *)i )
    {
      v11 = (_QWORD *)i[2];
      v12 = *v11 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *v11 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = v11[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v12 || !(unsigned int)SHWindowsPolicy(v11) )
        break;
    }
    if ( (unsigned int)++v7 >= 9 )
      return 0LL;
  }
  v13 = (&g_uempDbLog)[v7];
  *(_QWORD *)psfgaoOut = v13;
  if ( !v13 )
    return 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 2084LL;
  while ( v16 < 4 )
  {
    ppszPath[0] = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_180824990 + v16, 0x5000u, 0LL, ppszPath) >= 0 )
    {
      v18 = PathCommonPrefixW_0(ppszPath[0], a3, 0LL);
      v19 = v18;
      if ( v18 && v18 == lstrlenW_0(ppszPath[0]) )
      {
        StringFromGUID2((const GUID *const)&unk_180824990 + v16, sz, 2084);
        StringCchCatW(sz, 0x824uLL, &a3[v19]);
        v15 = 1;
      }
      CoTaskMemFree(ppszPath[0]);
      v14 = 0LL;
    }
    ++v16;
    if ( v15 )
    {
      v46 = v13;
      goto LABEL_29;
    }
  }
  *(_QWORD *)psfgaoOut = v13;
  v20 = (char *)a3 - (char *)sz;
  v21 = sz;
  v46 = v13;
  while ( v17 != -2147481562 )
  {
    v22 = *(OLECHAR *)((char *)v21 + v20);
    if ( !v22 )
      break;
    *v21++ = v22;
    if ( !--v17 )
    {
      --v21;
      break;
    }
  }
  *v21 = 0;
LABEL_29:
  v23 = v59[0];
  if ( (*(_BYTE *)(v59[0] + 4LL) & 2) != 0 )
  {
    *(_DWORD *)(v23 + 12) = CUADBLog::GetCount(v13, sz, 0LL);
    *(_QWORD *)psfgaoOut = v46;
  }
  if ( (*(_BYTE *)(v23 + 4) & 4) != 0 )
  {
    *(_DWORD *)(v23 + 16) = CUADBLog::GetCount(v13, sz, 1LL);
    *(_QWORD *)psfgaoOut = v46;
  }
  if ( (*(_BYTE *)(v23 + 4) & 8) != 0 )
  {
    *(_DWORD *)(v23 + 20) = CUADBLog::GetUserTime((CUADBLog *)v13, sz);
    *(_QWORD *)psfgaoOut = v46;
  }
  if ( (*(_BYTE *)(v23 + 4) & 1) != 0 )
  {
    v71 &= 0xFFFFFFF8;
    v24 = 0LL;
    v63 = 0uLL;
    v68 = 0LL;
    v69 = 0;
    v67 = -1082130432LL;
    v64 = _xmm_bf800000bf800000bf800000bf800000;
    v65 = _xmm_bf800000bf800000bf800000bf800000;
    v66 = -1082130432;
    EnterCriticalSection((LPCRITICAL_SECTION)(v13 + 1));
    EnterCriticalSection((LPCRITICAL_SECTION)(v13 + 6));
    LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 6));
    if ( *((_DWORD *)v13 + 305) )
    {
      ppszPath[0] = (PWSTR)v13;
      ppszPath[1] = L"UEME_CTLSESSION";
      v47 = CUADBLog::s_Nrw3Info(v13 + 154, 1612LL, ppszPath);
      v48 = *((_DWORD *)v46 + 711);
      if ( v47 < 0 )
      {
        if ( (v48 & 1) == 0 )
        {
          memset_0(v13 + 154, 0, 0x64CuLL);
          *((_DWORD *)v46 + 711) |= 1u;
          *((_DWORD *)v46 + 711) |= 2u;
        }
      }
      else
      {
        *((_DWORD *)v46 + 711) = v48 | 1;
      }
      v14 = 0LL;
      *((_DWORD *)v13 + 305) = 0;
    }
    v60 = v13;
    v61 = sz;
    v25 = (int)CUADBLog::s_Nrw3Info(&v63, 72LL, &v60) < 0;
    v26 = v71;
    if ( v25 )
    {
      v27 = 1;
    }
    else
    {
      v26 = v71 | 1;
      v27 = 0;
      v71 |= 1u;
    }
    v70 = v13 + 153;
    if ( (v26 & 1) != 0 )
    {
      v28 = v63;
      if ( (_DWORD)v63 != -1 )
        goto LABEL_42;
    }
    else
    {
      v28 = -1;
      v63 = 0xFFFFFFFFuLL;
      v26 |= 1u;
      v69 = 0;
    }
    v71 = v26 | 2;
LABEL_42:
    if ( v28 < 0 )
      v28 = (*((__int64 (__fastcall **)(struct CUADBLog * near *))v13[153] + 1))(v13 + 153);
    LODWORD(v63) = v28;
    EnterCriticalSection((LPCRITICAL_SECTION)(v13 + 6));
    LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 1));
    v29 = v13[149];
    v30 = 0;
    if ( v29 )
      v31 = *(_DWORD *)v29;
    else
      v31 = 0;
    v32 = v31;
    while ( 1 )
    {
      if ( v14 >= v32 )
      {
LABEL_48:
        v33 = v13[149];
        if ( v33 )
        {
          DPA_DestroyCallback(v33, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
          v13[149] = 0LL;
          DPA_Destroy(0LL);
          v13[149] = 0LL;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 6));
        if ( !v27 )
          v24 = v68;
        v23 = v59[0];
        v46 = *(struct CUADBLog * near **)psfgaoOut;
        *(_QWORD *)(v59[0] + 24LL) = v24;
        goto LABEL_53;
      }
      v49 = *(_QWORD *)(*((_QWORD *)v13[149] + 1) + 8 * v14);
      if ( !*(_DWORD *)v49 )
        break;
      if ( *(_DWORD *)v49 == 1 )
      {
        v51 = CUADBLog::RenameEntry(
                (CUADBLog *)v13,
                (const unsigned __int16 *)(v49 + 4),
                (const unsigned __int16 *)(v49 + 524));
        goto LABEL_100;
      }
      if ( *(_DWORD *)v49 == 2 )
      {
        v50 = 1;
        goto LABEL_99;
      }
LABEL_101:
      ++v14;
      if ( v30 < 0 )
        goto LABEL_48;
    }
    v50 = 0;
LABEL_99:
    v51 = CUADBLog::DeleteEntry2((CUADBLog *)v13, (const unsigned __int16 *)(v49 + 4), v50);
LABEL_100:
    v30 = v51;
    goto LABEL_101;
  }
LABEL_53:
  if ( (*(_BYTE *)(v23 + 4) & 0x10) == 0 )
    goto LABEL_71;
  v71 &= 0xFFFFFFF8;
  v34 = 0LL;
  v35 = 0.0;
  v63 = 0uLL;
  v68 = 0LL;
  v69 = 0;
  v67 = -1082130432LL;
  v64 = _xmm_bf800000bf800000bf800000bf800000;
  v65 = _xmm_bf800000bf800000bf800000bf800000;
  v66 = -1082130432;
  EnterCriticalSection((LPCRITICAL_SECTION)(v13 + 1));
  EnterCriticalSection((LPCRITICAL_SECTION)(v13 + 6));
  LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 6));
  if ( *((_DWORD *)v13 + 305) )
  {
    v60 = v13;
    v61 = L"UEME_CTLSESSION";
    v52 = CUADBLog::s_Nrw3Info(v13 + 154, 1612LL, &v60);
    v53 = *((_DWORD *)v46 + 711);
    if ( v52 < 0 )
    {
      if ( (v53 & 1) == 0 )
      {
        memset_0(v13 + 154, 0, 0x64CuLL);
        *((_DWORD *)v46 + 711) |= 1u;
        *((_DWORD *)v46 + 711) |= 2u;
      }
    }
    else
    {
      *((_DWORD *)v46 + 711) = v53 | 1;
    }
    *((_DWORD *)v13 + 305) = 0;
  }
  v59[0] = v13;
  v59[1] = sz;
  v25 = (int)CUADBLog::s_Nrw3Info(&v63, 72LL, v59) < 0;
  v36 = v71;
  if ( v25 )
  {
    v37 = 1;
  }
  else
  {
    v36 = v71 | 1;
    v37 = 0;
    v71 |= 1u;
  }
  v70 = v13 + 153;
  if ( (v36 & 1) != 0 )
  {
    v38 = v63;
    if ( (_DWORD)v63 != -1 )
      goto LABEL_60;
  }
  else
  {
    v38 = -1;
    v63 = 0xFFFFFFFFuLL;
    v36 |= 1u;
    v69 = 0;
  }
  v71 = v36 | 2;
LABEL_60:
  if ( v38 < 0 )
    v38 = (*((__int64 (__fastcall **)(struct CUADBLog * near *))v13[153] + 1))(v13 + 153);
  LODWORD(v63) = v38;
  EnterCriticalSection((LPCRITICAL_SECTION)(v13 + 6));
  LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 1));
  v39 = v13[149];
  v40 = 0;
  if ( v39 )
    v41 = *(_DWORD *)v39;
  else
    v41 = 0;
  v42 = v41;
  while ( v34 < v42 )
  {
    v54 = *(_QWORD *)(*((_QWORD *)v13[149] + 1) + 8 * v34);
    switch ( *(_DWORD *)v54 )
    {
      case 0:
        v55 = 0;
LABEL_115:
        v56 = CUADBLog::DeleteEntry2((CUADBLog *)v13, (const unsigned __int16 *)(v54 + 4), v55);
LABEL_116:
        v40 = v56;
        break;
      case 1:
        v56 = CUADBLog::RenameEntry(
                (CUADBLog *)v13,
                (const unsigned __int16 *)(v54 + 4),
                (const unsigned __int16 *)(v54 + 524));
        goto LABEL_116;
      case 2:
        v55 = 1;
        goto LABEL_115;
    }
    ++v34;
    if ( v40 < 0 )
      break;
  }
  v43 = v13[149];
  if ( v43 )
  {
    DPA_DestroyCallback(v43, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    v13[149] = 0LL;
    DPA_Destroy(0LL);
    v13[149] = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 6));
  if ( !v37 )
  {
    v45 = CUACount::_Calculate_r0((CUACount *)&v63);
    v35 = CUACount::_CalcWeightedAverage((CUACount *)&v63, v45);
  }
  *(float *)(v23 + 8) = v35;
LABEL_71:
  if ( (*(_BYTE *)(v23 + 4) & 0x20) != 0 )
    *(_DWORD *)(v23 + 32) = CUADBLog::GetExcludeNewAppFromMFU((CUADBLog *)v13, sz);
  return 0LL;
}
