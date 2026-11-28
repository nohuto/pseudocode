/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180080EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180011144 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800116C4 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800117D4 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x180061CB0 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180081DC0 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180082740 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     lstrlenW_0 @ 0x1800F2227 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1800F23FD (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetGrpLog @ 0x18061C4E0 (_GetGrpLog.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x18061C618 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x18061C89C (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18061CB1C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CUserAssist::FireEvent(IMAGE_DOS_HEADER *a1, GUID *a2, __int64 a3, const WCHAR *a4, unsigned int a5)
{
  IMAGE_DOS_HEADER *v6; // r12
  GUID *v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  struct CUADBLog * near *v15; // r13
  int v16; // r14d
  unsigned int v17; // edi
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rsi
  LPCWSTR v21; // rsi
  struct CUADBLog * near *v22; // r15
  OLECHAR *v23; // rcx
  signed __int64 v24; // rdx
  OLECHAR v25; // ax
  DWORD v26; // eax
  struct CUADBLog * near *v27; // rbx
  int v28; // eax
  int v29; // ecx
  unsigned int v30; // eax
  int v31; // ecx
  GUID *v32; // r15
  _DWORD *v33; // rax
  int i; // ebx
  _QWORD *ItemPtr; // rax
  CUserAssist *v37; // rcx
  int v38; // eax
  struct UALOG_INFO near **UALogInfo; // rax
  __int64 GrpLog; // rax
  GUID *v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  int v44; // ecx
  const struct FNNRW3 *v45; // r8
  struct CRebuildSessionTask *v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // r8
  LPITEMIDLIST *psfgaoOut; // [rsp+20h] [rbp-E0h]
  unsigned int v51; // [rsp+38h] [rbp-C8h]
  PWSTR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v53; // [rsp+48h] [rbp-B8h]
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR *v55; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszFile2[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v57[3]; // [rsp+70h] [rbp-90h] BYREF
  int v58; // [rsp+A0h] [rbp-60h]
  __int64 v59; // [rsp+A4h] [rbp-5Ch]
  __int64 v60; // [rsp+ACh] [rbp-54h]
  int v61; // [rsp+B4h] [rbp-4Ch]
  struct CUADBLog * near *v62; // [rsp+B8h] [rbp-48h]
  unsigned int v63; // [rsp+C0h] [rbp-40h]
  LPITEMIDLIST ppidl[2]; // [rsp+D0h] [rbp-30h] BYREF
  char v65; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[2088]; // [rsp+F0h] [rbp-10h] BYREF

  v6 = a1;
  pszFile2[0] = a4;
  v51 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    psfgaoOut = ppidl;
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Start, a3, 1LL);
  }
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v8 = a2;
    v9 = *(_QWORD *)&UAIID_AUTOMATIC.Data1 - *(_QWORD *)&a2->Data1;
    if ( !v9 )
      v9 = *(_QWORD *)UAIID_AUTOMATIC.Data4 - *(_QWORD *)a2->Data4;
    if ( !v9 )
    {
      if ( SHParseDisplayName(a4, 0LL, ppidl, 0x10000u, (SFGAOF *)&ppszPath) < 0
        || (CoTaskMemFree(ppidl[0]), v8 = (GUID *)&UAIID_SHORTCUTS, ((unsigned int)ppszPath & 0x10000) == 0) )
      {
        v8 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    a3 = 0LL;
    v10 = &unk_180822E18;
    v11 = 0;
    while ( 1 )
    {
      a1 = (IMAGE_DOS_HEADER *)*(v10 - 1);
      v12 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&a1->e_magic;
      if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&a1->e_magic )
        v12 = *(_QWORD *)v8->Data4 - *(_QWORD *)&a1->e_cparhdr;
      if ( !v12 && *(_BYTE *)v10 )
      {
        v13 = (_QWORD *)v10[2];
        v14 = *v13 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *v13 == *(_QWORD *)&GUID_NULL.Data1 )
          v14 = v13[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( !v14 || !(unsigned int)SHWindowsPolicy(v13) )
          break;
      }
      ++v11;
      v10 += 4;
      if ( v11 >= 9 )
        goto LABEL_59;
    }
    a1 = &_ImageBase;
    v15 = (&g_uempDbLog)[v11];
    if ( v15 )
    {
      v16 = 0;
      v17 = 0;
      v18 = 2084LL;
      while ( v17 < 4 )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_180824990 + v17, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v19 = PathCommonPrefixW_0(ppszPath, pszFile2[0], 0LL);
          v20 = v19;
          if ( v19 && v19 == lstrlenW_0(ppszPath) )
          {
            StringFromGUID2((const GUID *const)&unk_180824990 + v17, sz, 2084);
            StringCchCatW(sz, 0x824uLL, &pszFile2[0][v20]);
            v16 = 1;
          }
          CoTaskMemFree(ppszPath);
        }
        ++v17;
        if ( v16 )
        {
          v21 = pszFile2[0];
          v22 = v15;
          goto LABEL_33;
        }
      }
      v21 = pszFile2[0];
      v23 = sz;
      v24 = (char *)pszFile2[0] - (char *)sz;
      v22 = v15;
      while ( v18 != -2147481562 )
      {
        v25 = *(OLECHAR *)((char *)v23 + v24);
        if ( !v25 )
          break;
        *v23++ = v25;
        if ( !--v18 )
        {
          --v23;
          break;
        }
      }
      *v23 = 0;
LABEL_33:
      v26 = WaitForSingleObject(*(HANDLE *)&v6->e_lfarlc, 0);
      if ( !v26 || v26 == 128 )
      {
        if ( v51 != 1 )
        {
          switch ( v51 )
          {
            case 0u:
              CUADBLog::IncCount((__int64)v15, sz, 0);
              v32 = a2;
              UALogInfo = _GetUALogInfo(a2);
              if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
                CUADBLog::AddUserTime((CUADBLog *)v15, sz, 1u, (int *)&ppszPath);
              goto LABEL_52;
            case 2u:
              CUADBLog::AddUserTime((CUADBLog *)v15, sz, a5, (int *)&ppszPath);
              if ( (_DWORD)ppszPath )
              {
                v32 = a2;
                CUserAssist::_MayAdvanceOtherLogSession(v37, a2);
LABEL_52:
                v33 = *(_DWORD **)&v6->e_res[2];
                if ( v33 )
                {
                  for ( i = *v33 - 1; i >= 0; --i )
                  {
                    ItemPtr = DSA_GetItemPtr(*(HDSA *)&v6->e_res[2], i);
                    if ( ItemPtr && *ItemPtr )
                      ((void (__fastcall *)(_QWORD, GUID *, LPCWSTR, _QWORD, LPITEMIDLIST *))*ItemPtr)(
                        ItemPtr[1],
                        v32,
                        v21,
                        v51,
                        psfgaoOut);
                  }
                }
                ReleaseMutex(*(HANDLE *)&v6->e_lfarlc);
                goto LABEL_59;
              }
              break;
            case 3u:
              v32 = a2;
              if ( IsEqualGUID(a2, &UAIID_AUTOMATIC) )
              {
                GrpLog = GetGrpLog(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
                if ( GrpLog )
                  *(_DWORD *)(GrpLog + 1220) = 1;
                v41 = (GUID *)&UAIID_SHORTCUTS;
              }
              else
              {
                v41 = a2;
              }
              v42 = GetGrpLog(v41);
              if ( v42 )
                *(_DWORD *)(v42 + 1220) = 1;
              goto LABEL_52;
            case 4u:
              CUADBLog::DeleteEntry2((CUADBLog *)v15, sz, 1);
              break;
          }
LABEL_51:
          v32 = a2;
          goto LABEL_52;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(v15 + 6));
        if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(v15 + 1)) )
          goto LABEL_50;
        LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 1));
        v63 &= 0xFFFFFFF8;
        v57[0] = 0uLL;
        v60 = 0LL;
        v61 = 0;
        v59 = -1082130432LL;
        v57[1] = _xmm_bf800000bf800000bf800000bf800000;
        v57[2] = _xmm_bf800000bf800000bf800000bf800000;
        v58 = -1082130432;
        if ( *((_DWORD *)v15 + 305) )
        {
          ppszPath = (PWSTR)v15;
          v53 = L"UEME_CTLSESSION";
          v43 = CUADBLog::s_Nrw3Info(v15 + 154, 1612LL, &ppszPath);
          v44 = *((_DWORD *)v22 + 711);
          if ( v43 < 0 )
          {
            if ( (v44 & 1) == 0 )
            {
              memset_0(v15 + 154, 0, 0x64CuLL);
              *((_DWORD *)v22 + 711) |= 1u;
              *((_DWORD *)v22 + 711) |= 2u;
            }
          }
          else
          {
            *((_DWORD *)v22 + 711) = v44 | 1;
          }
          *((_DWORD *)v15 + 305) = 0;
        }
        ppv = v15;
        v55 = sz;
        v27 = v15 + 153;
        if ( (int)CUADBLog::s_Nrw3Info(v57, 72LL, &ppv) < 0 )
        {
          v55 = L"UEME_CTLCUACount:ctor";
          if ( (int)CUADBLog::s_Nrw3Info(v57, 72LL, &ppv) < 0 )
          {
            CUACount::Initialize((CUACount *)v57, (struct IUASession *)(v15 + 153));
            LODWORD(v57[0]) = -1;
            CUACount::SaveTo((CUACount *)v57, 1, v45, (struct NRWINFO *)&ppv);
            v28 = v63;
          }
          else
          {
            v28 = v63 | 1;
            v63 |= 1u;
          }
        }
        else
        {
          v28 = v63 | 1;
          v63 |= 1u;
        }
        v62 = v15 + 153;
        if ( (v28 & 1) != 0 )
        {
          v29 = v57[0];
          if ( LODWORD(v57[0]) != -1 )
            goto LABEL_41;
        }
        else
        {
          v29 = -1;
          v57[0] = 0xFFFFFFFFuLL;
          v28 |= 1u;
          v61 = 0;
        }
        v63 = v28 | 2;
LABEL_41:
        if ( v29 < 0 )
        {
          v38 = (*((__int64 (__fastcall **)(struct CUADBLog * near *))*v27 + 1))(v15 + 153);
          v27 = v62;
          v29 = v38;
        }
        ++DWORD2(v57[0]);
        LODWORD(v57[0]) = v29;
        (*((void (__fastcall **)(struct CUADBLog * near *, __int64))*v27 + 4))(v27, 1LL);
        CUADBLog::_CheckUpdateNMax((CUADBLog *)v15, sz, (struct CUACount *)v57);
        pszFile2[1] = sz;
        pszFile2[0] = (LPCWSTR)v15;
        if ( (v63 & 4) != 0 && off_180822F90 )
        {
          if ( (int)off_180822F90(v57, 0x48u, (struct NRWINFO *)pszFile2) >= 0 )
          {
            v30 = v63 & 0xFFFFFFFB;
LABEL_46:
            v31 = *((_DWORD *)v15 + 711);
            v63 = v30 & 0xFFFFFFFD;
            ppszPath = (PWSTR)v15;
            v53 = L"UEME_CTLSESSION";
            *((_DWORD *)v15 + 711) = v31 & 0xFFFFFFFB;
            if ( (v31 & 4) != 0 )
            {
              v46 = CRebuildSessionTask_Create((struct CUADBLog *)v15);
              if ( v46 )
              {
                if ( CoCreateInstance(
                       &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                       0LL,
                       1u,
                       &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                       &ppv) >= 0 )
                {
                  if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                         ppv,
                         v46,
                         &CLSID_RebuildSessionTaskTOID,
                         0LL,
                         0x10000000) >= 0
                    && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                  {
                    psfgaoOut = (LPITEMIDLIST *)&v65;
                    McGenEventWrite_EtwEventWriteTransfer(v47, &Shell32_UA_RebuildSessionScheduled_Info, v48, 1LL);
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                }
                (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v46 + 16LL))(v46);
              }
            }
            if ( (*((_BYTE *)v15 + 2844) & 2) != 0
              && (int)off_180822F88[0](v15 + 154, 1612u, (struct NRWINFO *)&ppszPath) >= 0 )
            {
              *((_DWORD *)v15 + 711) &= ~2u;
            }
          }
        }
        else if ( (int)off_180822F88[0](v57, 72u, (struct NRWINFO *)pszFile2) >= 0 )
        {
          v30 = v63;
          goto LABEL_46;
        }
LABEL_50:
        LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 6));
        goto LABEL_51;
      }
    }
  }
LABEL_59:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Stop, a3, 1LL);
  return 0LL;
}
