/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800981D0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18002DBD0 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18002DDA4 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180098B80 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800993BC (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x1800994C8 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800E4070 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x1800E85F0 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     lstrlenW_0 @ 0x18010C677 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x18010C84D (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetGrpLog @ 0x18056E468 (_GetGrpLog.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x18056E5B4 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x18056E87C (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18056EAFC (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x18056FBA0 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUserAssist::FireEvent(
        IMAGE_DOS_HEADER *a1,
        const struct _GUID *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5)
{
  GUID *v7; // rdi
  __int64 v8; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  struct CUADBLog * near *v14; // r12
  unsigned int v15; // edi
  int v16; // r15d
  struct CUADBLog * near *v17; // r13
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rsi
  LPCWSTR v21; // r14
  OLECHAR *v22; // rcx
  signed __int64 v23; // rdx
  OLECHAR v24; // ax
  HANDLE *v25; // r15
  DWORD v26; // eax
  bool v27; // zf
  int v28; // eax
  struct CUADBLog * near *v29; // r8
  int v30; // ecx
  unsigned int v31; // eax
  int v32; // ecx
  unsigned int v33; // r12d
  const struct _GUID *v34; // rdi
  _DWORD *v35; // rax
  int i; // ebx
  _QWORD *ItemPtr; // rax
  unsigned int v39; // eax
  int v40; // ecx
  struct UALOG_INFO *UALogInfo; // rax
  int v42; // eax
  __int64 v43; // rax
  __int64 GrpLog; // rax
  const struct _GUID *v45; // rcx
  __int64 v46; // rax
  struct CRebuildSessionTask *v47; // rdi
  __int64 v48; // rcx
  __int64 v49; // r8
  int v50; // eax
  int v51; // ecx
  const struct FNNRW3 *v52; // r8
  struct CRebuildSessionTask *v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // r8
  int v56; // eax
  int v57; // ecx
  CUserAssist *v58; // rcx
  unsigned int v59; // [rsp+30h] [rbp-D0h]
  HANDLE *v61; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR *v62; // [rsp+48h] [rbp-B8h]
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR *v64; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszFile2[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v66; // [rsp+70h] [rbp-90h] BYREF
  __int128 v67; // [rsp+80h] [rbp-80h]
  __int128 v68; // [rsp+90h] [rbp-70h]
  int v69; // [rsp+A0h] [rbp-60h]
  __int64 v70; // [rsp+A4h] [rbp-5Ch]
  __int64 v71; // [rsp+ACh] [rbp-54h]
  int v72; // [rsp+B4h] [rbp-4Ch]
  struct CUADBLog * near *v73; // [rsp+B8h] [rbp-48h]
  unsigned int v74; // [rsp+C0h] [rbp-40h]
  LPITEMIDLIST ppidl[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v76[16]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[2088]; // [rsp+F0h] [rbp-10h] BYREF

  pszFile2[0] = a4;
  v59 = a3;
  v61 = (HANDLE *)a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Start, a3, 1LL, ppidl);
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v7 = (GUID *)a2;
    v8 = UAIID_AUTOMATIC - *(_QWORD *)&a2->Data1;
    if ( !v8 )
      v8 = 0x6E0395B27911C497LL - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      if ( SHParseDisplayName(a4, 0LL, ppidl, 0x10000u, (SFGAOF *)&ppszPath) < 0
        || (CoTaskMemFree(ppidl[0]), v7 = (GUID *)&UAIID_SHORTCUTS, ((unsigned int)ppszPath & 0x10000) == 0) )
      {
        v7 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    v9 = &unk_180753E78;
    v10 = 0;
    while ( 1 )
    {
      a1 = (IMAGE_DOS_HEADER *)*(v9 - 1);
      v11 = *(_QWORD *)&v7->Data1 - *(_QWORD *)&a1->e_magic;
      if ( *(_QWORD *)&v7->Data1 == *(_QWORD *)&a1->e_magic )
        v11 = *(_QWORD *)v7->Data4 - *(_QWORD *)&a1->e_cparhdr;
      if ( !v11 && *(_BYTE *)v9 )
      {
        v12 = (_QWORD *)v9[2];
        v13 = *v12 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *v12 == *(_QWORD *)&GUID_NULL.Data1 )
          v13 = v12[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( !v13 || !(unsigned int)SHWindowsPolicy(v12) )
          break;
      }
      ++v10;
      v9 += 4;
      if ( v10 >= 9 )
        goto LABEL_61;
    }
    a1 = &_ImageBase;
    v14 = (&g_uempDbLog)[v10];
    if ( v14 )
    {
      v15 = 0;
      v16 = 0;
      v17 = (&g_uempDbLog)[v10];
      v18 = 2084LL;
      while ( v15 < 4 )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_180755930 + v15, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v19 = PathCommonPrefixW_0(ppszPath, pszFile2[0], 0LL);
          v20 = v19;
          if ( v19 && v19 == lstrlenW_0(ppszPath) )
          {
            StringFromGUID2((const GUID *const)&unk_180755930 + v15, sz, 2084);
            StringCchCatW(sz, 2084LL, (char *)&pszFile2[0][v20]);
            v16 = 1;
          }
          CoTaskMemFree(ppszPath);
        }
        ++v15;
        if ( v16 )
        {
          v21 = pszFile2[0];
          goto LABEL_33;
        }
      }
      v21 = pszFile2[0];
      v22 = sz;
      v23 = (char *)pszFile2[0] - (char *)sz;
      while ( v18 != -2147481562 )
      {
        v24 = *(OLECHAR *)((char *)v22 + v23);
        if ( !v24 )
          break;
        *v22++ = v24;
        if ( !--v18 )
        {
          --v22;
          break;
        }
      }
      *v22 = 0;
LABEL_33:
      v25 = v61;
      v26 = WaitForSingleObject(v61[3], 0);
      if ( !v26 || v26 == 128 )
      {
        if ( v59 == 2 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v14 + 6));
          if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(v14 + 1)) )
          {
LABEL_52:
            LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 6));
            v33 = 2;
LABEL_53:
            v34 = a2;
            goto LABEL_54;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 1));
          v74 &= 0xFFFFFFF8;
          v27 = *((_DWORD *)v14 + 305) == 0;
          v66 = 0uLL;
          v71 = 0LL;
          v72 = 0;
          v67 = _xmm_bf800000bf800000bf800000bf800000;
          v68 = _xmm_bf800000bf800000bf800000bf800000;
          v70 = -1082130432LL;
          v69 = -1082130432;
          if ( !v27 )
          {
            pszFile2[0] = (LPCWSTR)v14;
            pszFile2[1] = L"UEME_CTLSESSION";
            v50 = CUADBLog::s_Nrw3Info(v14 + 154, 1612LL, pszFile2);
            v51 = *((_DWORD *)v14 + 711);
            if ( v50 < 0 )
            {
              if ( (v51 & 1) == 0 )
              {
                memset_0(v14 + 154, 0, 0x64CuLL);
                *((_DWORD *)v14 + 711) |= 3u;
              }
            }
            else
            {
              *((_DWORD *)v14 + 711) = v51 | 1;
            }
            *((_DWORD *)v14 + 305) = 0;
          }
          v61 = (HANDLE *)v14;
          v62 = sz;
          if ( (int)CUADBLog::s_Nrw3Info(&v66, 72LL, &v61) < 0 )
          {
            v62 = L"UEME_CTLCUACount:ctor";
            if ( (int)CUADBLog::s_Nrw3Info(&v66, 72LL, &v61) < 0 )
            {
              CUACount::Initialize((CUACount *)&v66, (struct IUASession *)(v14 + 153));
              LODWORD(v66) = -1;
              CUACount::SaveTo((CUACount *)&v66, 1, v52, (struct NRWINFO *)&v61);
              v28 = v74;
            }
            else
            {
              v28 = v74 | 1;
              v74 |= 1u;
            }
          }
          else
          {
            v28 = v74 | 1;
            v74 |= 1u;
          }
          v29 = v14 + 153;
          v73 = v14 + 153;
          if ( (v28 & 1) != 0 )
          {
            v30 = v66;
            if ( (_DWORD)v66 != -1 )
              goto LABEL_41;
          }
          else
          {
            v30 = -1;
            v66 = 0xFFFFFFFFuLL;
            v28 |= 1u;
            v72 = 0;
          }
          v74 = v28 | 2;
LABEL_41:
          if ( v30 < 0 )
          {
            v42 = (*((__int64 (__fastcall **)(struct CUADBLog * near *))*v29 + 1))(v14 + 153);
            v29 = v73;
            v30 = v42;
          }
          HIDWORD(v66) += a5;
          LODWORD(v66) = v30;
          (*((void (__fastcall **)(struct CUADBLog * near *))*v29 + 6))(v29);
          CUADBLog::_CheckUpdateNMax((CUADBLog *)v14, sz, (struct CUACount *)&v66);
          v64 = sz;
          ppszPath = (PWSTR)v14;
          if ( (v74 & 4) != 0 && off_180753FF0 )
          {
            if ( (int)off_180753FF0(&v66, 0x48u, (struct NRWINFO *)&ppszPath) < 0 )
              goto LABEL_50;
            v31 = v74 & 0xFFFFFFFB;
          }
          else
          {
            if ( (int)off_180753FE8[0](&v66, 72u, (struct NRWINFO *)&ppszPath) < 0 )
              goto LABEL_50;
            v31 = v74;
          }
          v32 = *((_DWORD *)v14 + 711);
          v74 = v31 & 0xFFFFFFFD;
          v61 = (HANDLE *)v14;
          v62 = L"UEME_CTLSESSION";
          *((_DWORD *)v14 + 711) = v32 & 0xFFFFFFFB;
          if ( (v32 & 4) != 0 )
          {
            v53 = CRebuildSessionTask_Create((struct CUADBLog *)v14);
            if ( v53 )
            {
              if ( CoCreateInstance(
                     &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                     0LL,
                     1u,
                     &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                     (LPVOID *)pszFile2) >= 0 )
              {
                if ( (*(int (__fastcall **)(LPCWSTR, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)pszFile2[0] + 24LL))(
                       pszFile2[0],
                       v53,
                       &CLSID_RebuildSessionTaskTOID,
                       0LL,
                       0x10000000) >= 0
                  && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  McGenEventWrite_EtwEventWriteTransfer(v54, &Shell32_UA_RebuildSessionScheduled_Info, v55, 1LL, v76);
                }
                (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszFile2[0] + 16LL))(pszFile2[0]);
              }
              (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v53 + 16LL))(v53);
            }
          }
          if ( (*((_BYTE *)v14 + 2844) & 2) != 0 && (int)off_180753FE8[0](v14 + 154, 1612u, (struct NRWINFO *)&v61) >= 0 )
            *((_DWORD *)v14 + 711) &= ~2u;
LABEL_50:
          if ( *((_DWORD *)v14 + 305) )
          {
            v61 = (HANDLE *)v14;
            v62 = L"UEME_CTLSESSION";
            v56 = CUADBLog::s_Nrw3Info(v14 + 154, 1612LL, &v61);
            v57 = *((_DWORD *)v14 + 711);
            if ( v56 < 0 )
            {
              if ( (v57 & 1) == 0 )
              {
                memset_0(v14 + 154, 0, 0x64CuLL);
                *((_DWORD *)v14 + 711) |= 3u;
              }
            }
            else
            {
              *((_DWORD *)v14 + 711) = v57 | 1;
            }
            *((_DWORD *)v14 + 305) = 0;
          }
          if ( *((_DWORD *)v14 + 311) >= g_dwSessTime )
          {
            CUADBLog::_ScheduleSnapR((CUADBLog *)v14);
            LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 6));
            v34 = a2;
            CUserAssist::_MayAdvanceOtherLogSession(v58, a2);
            v33 = 2;
LABEL_54:
            v35 = v25[4];
            if ( v35 )
            {
              for ( i = *v35 - 1; i >= 0; --i )
              {
                ItemPtr = DSA_GetItemPtr((HDSA)v25[4], i);
                if ( ItemPtr && *ItemPtr )
                  ((void (__fastcall *)(_QWORD, const struct _GUID *, LPCWSTR, _QWORD))*ItemPtr)(
                    ItemPtr[1],
                    v34,
                    v21,
                    v33);
              }
            }
            ReleaseMutex(v25[3]);
            goto LABEL_61;
          }
          goto LABEL_52;
        }
        v33 = v59;
        if ( !v59 )
        {
          CUADBLog::IncCount(v17, sz, 0LL);
          v34 = a2;
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
            CUADBLog::AddUserTime((CUADBLog *)v17, sz, 1u, (int *)&ppszPath);
          goto LABEL_54;
        }
        if ( v59 != 1 )
        {
          if ( v59 == 3 )
          {
            v34 = a2;
            v43 = *(_QWORD *)&a2->Data1 - UAIID_AUTOMATIC;
            if ( *(_QWORD *)&a2->Data1 == UAIID_AUTOMATIC )
              v43 = *(_QWORD *)a2->Data4 - 0x6E0395B27911C497LL;
            if ( v43 )
            {
              v45 = a2;
            }
            else
            {
              GrpLog = GetGrpLog(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
              if ( GrpLog )
                *(_DWORD *)(GrpLog + 1220) = 1;
              v45 = (const struct _GUID *)&UAIID_SHORTCUTS;
            }
            v46 = GetGrpLog(v45);
            if ( v46 )
              *(_DWORD *)(v46 + 1220) = 1;
            goto LABEL_54;
          }
          if ( v59 == 4 )
            CUADBLog::DeleteEntry2((CUADBLog *)v17, sz, 1);
          goto LABEL_53;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(v17 + 6));
        if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(v17 + 1)) )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 1));
          v74 &= 0xFFFFFFF8;
          v66 = 0uLL;
          v71 = 0LL;
          v72 = 0;
          v70 = -1082130432LL;
          v67 = _xmm_bf800000bf800000bf800000bf800000;
          v68 = _xmm_bf800000bf800000bf800000bf800000;
          v69 = -1082130432;
          CUADBLog::_GetCountWithDefault((CUADBLog *)v17, sz, 1, (struct CUACount *)&v66);
          ++DWORD2(v66);
          (*((void (__fastcall **)(struct CUADBLog * near *, __int64))*v73 + 4))(v73, 1LL);
          CUADBLog::_CheckUpdateNMax((CUADBLog *)v17, sz, (struct CUACount *)&v66);
          v62 = sz;
          v61 = (HANDLE *)v17;
          if ( (v74 & 4) != 0 && off_180753FF0 )
          {
            if ( (int)off_180753FF0(&v66, 0x48u, (struct NRWINFO *)&v61) >= 0 )
            {
              v39 = v74 & 0xFFFFFFFB;
LABEL_70:
              v40 = *((_DWORD *)v17 + 711);
              ppszPath = (PWSTR)v17;
              v74 = v39 & 0xFFFFFFFD;
              v64 = L"UEME_CTLSESSION";
              *((_DWORD *)v17 + 711) = v40 & 0xFFFFFFFB;
              if ( (v40 & 4) != 0 )
              {
                v47 = CRebuildSessionTask_Create((struct CUADBLog *)v17);
                if ( v47 )
                {
                  if ( CoCreateInstance(
                         &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                         0LL,
                         1u,
                         &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                         (LPVOID *)pszFile2) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(LPCWSTR, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)pszFile2[0] + 24LL))(
                           pszFile2[0],
                           v47,
                           &CLSID_RebuildSessionTaskTOID,
                           0LL,
                           0x10000000) >= 0
                      && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                    {
                      McGenEventWrite_EtwEventWriteTransfer(
                        v48,
                        &Shell32_UA_RebuildSessionScheduled_Info,
                        v49,
                        1LL,
                        v76);
                    }
                    (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszFile2[0] + 16LL))(pszFile2[0]);
                  }
                  (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v47 + 16LL))(v47);
                }
              }
              if ( (*((_BYTE *)v17 + 2844) & 2) != 0
                && (int)off_180753FE8[0](v17 + 154, 1612u, (struct NRWINFO *)&ppszPath) >= 0 )
              {
                *((_DWORD *)v17 + 711) &= ~2u;
              }
            }
          }
          else if ( (int)off_180753FE8[0](&v66, 72u, (struct NRWINFO *)&v61) >= 0 )
          {
            v39 = v74;
            goto LABEL_70;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 6));
        goto LABEL_53;
      }
    }
  }
LABEL_61:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Stop, a3, 1LL, v76);
  return 0LL;
}
