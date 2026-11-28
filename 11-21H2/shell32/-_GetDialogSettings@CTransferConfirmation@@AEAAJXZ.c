/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180460C7C
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x18045CFC0 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002FBC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800B9270 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18045E880 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x18045FC80 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x18045FD60 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180460AE0 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x180461620 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x180461944 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x180463388 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x18046341C (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1805A9288 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTransferConfirmation::_GetDialogSettings(CTransferConfirmation *this)
{
  unsigned int v2; // r14d
  unsigned int v3; // ecx
  _QWORD *v4; // rsi
  _UNKNOWN **v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // ecx
  _UNKNOWN **v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // ecx
  _UNKNOWN **v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  const struct CONFIRM_ITEM_INFO *v25; // r8
  struct IShellItem **v26; // rcx
  int v27; // edx
  __int64 v28; // rcx
  int v29; // r15d
  int v30; // r14d
  int v31; // r12d
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  struct IShellItem *v38; // rcx
  void *v39; // r13
  DWORD LastError; // ebx
  unsigned int FileOpFromSTGOP; // ebx
  int v42; // r13d
  int v43; // r12d
  int v44; // edx
  int v45; // r15d
  DWORD v46; // esi
  __int64 v47; // rax
  int v48; // r8d
  _DWORD *v49; // rcx
  __int64 v50; // rax
  va_list *Arguments; // rbx
  __int64 v52; // rcx
  unsigned __int16 v53; // r8
  unsigned int Error; // eax
  __int64 v55; // rbx
  int v56; // edx
  int v57; // eax
  int v58; // r10d
  int v59; // r11d
  __int64 v60; // rbx
  int v61; // eax
  __int64 v62; // rbx
  unsigned int ElevatedDialogSettings; // eax
  int lpBuffer; // [rsp+28h] [rbp-E0h]
  LPVOID Buffer[3]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v67[5]; // [rsp+60h] [rbp-A8h] BYREF
  size_t v68[32]; // [rsp+88h] [rbp-80h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  *((_DWORD *)this + 30) = 4;
  v2 = -2147418113;
  v3 = 0;
  v4 = (_QWORD *)((char *)this + 36);
  v5 = &off_180658E20;
  do
  {
    v6 = *v4 - *(_QWORD *)*v5;
    if ( *v4 == *(_QWORD *)*v5 )
      v6 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v5 + 1);
    if ( !v6 )
    {
      v62 = 56LL * v3;
      if ( (*((_BYTE *)this + 24) & 0x40) != 0 )
      {
        ElevatedDialogSettings = CTransferConfirmation::_GetElevatedDialogSettings(
                                   this,
                                   (const struct tagDLGINFO *)((char *)&off_180658E20 + v62));
      }
      else
      {
        CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_180658E20 + v62 + 8));
        CTransferConfirmation::_SetResources(
          this,
          *(_DWORD *)((char *)&off_180658E20 + v62 + 12),
          *(_DWORD *)((char *)&off_180658E20 + v62 + 16),
          *(_DWORD *)((char *)&off_180658E20 + v62 + 24),
          *(enum SHSTOCKICONID *)((char *)&off_180658E20 + v62 + 20));
        if ( *(_DWORD *)((char *)&off_180658E20 + v62 + 28) )
          CTransferConfirmation::_AddStatus(this);
        ElevatedDialogSettings = CTransferConfirmation::_AddItems(
                                   (struct IShellItem **)this,
                                   *(_DWORD *)((char *)&off_180658E20 + v62 + 32),
                                   (const struct CONFIRM_ITEM_INFO *)((char *)&off_180658E20 + v62 + 36));
      }
      v2 = ElevatedDialogSettings;
      *((_BYTE *)this + 272) = *((_BYTE *)&off_180658E20 + v62 + 52);
      return v2;
    }
    ++v3;
    v5 += 7;
  }
  while ( v3 < 0x36 );
  v7 = 0;
  v8 = &off_180658CA0;
  do
  {
    v9 = *v4 - *(_QWORD *)*v8;
    if ( *v4 == *(_QWORD *)*v8 )
      v9 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v8 + 1);
    if ( !v9 )
    {
      v60 = 48LL * v7;
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_180658CA0 + v60 + 8));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_180658CA0 + v60 + 12),
        *(_DWORD *)((char *)&off_180658CA0 + v60 + 16),
        v61,
        (enum SHSTOCKICONID)-1);
      v25 = (const struct CONFIRM_ITEM_INFO *)((char *)&off_180658CA0 + v60 + 32);
      v27 = *(_DWORD *)((char *)&off_180658CA0 + v60 + 28);
LABEL_115:
      v26 = (struct IShellItem **)this;
      return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, v25);
    }
    ++v7;
    v8 += 6;
  }
  while ( v7 < 8 );
  v10 = 0;
  v11 = &off_180658B80;
  do
  {
    v12 = *v4 - *(_QWORD *)*v11;
    if ( *v4 == *(_QWORD *)*v11 )
      v12 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v11 + 1);
    if ( !v12 )
    {
      v55 = 9LL * v10;
      v56 = *((_DWORD *)&off_180658B80 + 18 * v10 + 2);
      if ( *((_DWORD *)this + 7) != 1 && *((_DWORD *)this + 7) != 2 && *((_DWORD *)this + 7) != 6 )
        v56 = *((_DWORD *)&off_180658B80 + 18 * v10 + 10);
      CTransferConfirmation::_SetDialog(this, v56);
      CTransferConfirmation::_SetResources(this, v58, v59, v57, (enum SHSTOCKICONID)-1);
      v25 = (const struct CONFIRM_ITEM_INFO *)((char *)&off_180658B80 + 8 * v55 + 52);
      v27 = *((_DWORD *)&off_180658B80 + 2 * v55 + 12);
      goto LABEL_115;
    }
    ++v10;
    v11 += 9;
  }
  while ( v10 < 4 );
  v13 = *v4 - STCONFIRM_RECYCLE_MULTIPLE;
  if ( *v4 == STCONFIRM_RECYCLE_MULTIPLE )
    v13 = *(_QWORD *)((char *)this + 44);
  if ( !v13 )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 6) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 144, v14 != 0 ? 16798 : 16854, SIID_RECYCLERFULL);
    return 0;
  }
  v15 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( *v4 == (_QWORD)STCONFIRM_PERMANENTDELETE_MULTIPLE )
    v15 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v15 )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 6) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 16710, v16 != 0 ? 16800 : 16855, (enum SHSTOCKICONID)-1);
    return 0;
  }
  v17 = *v4 - STCONFIRM_UNEXPECTED_ERROR;
  if ( *v4 == (_QWORD)STCONFIRM_UNEXPECTED_ERROR )
    v17 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_UNEXPECTED_ERROR + 1);
  if ( v17 )
  {
    v18 = *v4 - STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR;
    if ( *v4 == STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR )
      v18 = *(_QWORD *)((char *)this + 44);
    if ( v18 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
        1u,
        3u);
      v19 = *v4 - STCONFIRM_DELETE_CLOUDFILE;
      if ( *v4 == STCONFIRM_DELETE_CLOUDFILE )
        v19 = *(_QWORD *)((char *)this + 44);
      if ( v19 )
      {
        v20 = *v4 - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
        if ( *v4 == STCONFIRM_DELETE_MULTIPLE_CLOUDFILE )
          v20 = *(_QWORD *)((char *)this + 44);
        if ( v20 )
        {
          v21 = *v4 - STCONFIRM_DELETE_CLOUDFOLDER;
          if ( *v4 == STCONFIRM_DELETE_CLOUDFOLDER )
            v21 = *(_QWORD *)((char *)this + 44);
          if ( v21 )
          {
            v22 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
            if ( *v4 == STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE )
              v22 = *(_QWORD *)((char *)this + 44);
            if ( v22 )
            {
              v23 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
              if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFILE )
                v23 = *(_QWORD *)((char *)this + 44);
              if ( v23 )
              {
                v24 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
                if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFOLDER )
                  v24 = *(_QWORD *)((char *)this + 44);
                if ( v24 )
                {
                  CTransferConfirmation::_SetDialog(this, 16896);
                  CTransferConfirmation::_SetResources(this, 16658, 16721, 16771, (enum SHSTOCKICONID)-1);
                  v2 = 0;
                  if ( !*((_QWORD *)this + 8) )
                    return v2;
                  *(_OWORD *)&Buffer[1] = 0LL;
                  v25 = (const struct CONFIRM_ITEM_INFO *)&Buffer[1];
                  v26 = (struct IShellItem **)this;
                  if ( !*((_QWORD *)this + 9) )
                  {
                    v27 = 1;
                    return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, v25);
                  }
LABEL_107:
                  v27 = 2;
                  return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, v25);
                }
              }
            }
          }
        }
      }
      v28 = *((unsigned int *)this + 6);
      v29 = (*((_DWORD *)this + 6) & 0x400) != 0 ? 16991 : 16976;
      v30 = 0;
      v31 = 0;
      LODWORD(Buffer[0]) = 0;
      *((_DWORD *)this + 6) = v28 & 0xFFFFFFD7;
      v32 = *v4 - STCONFIRM_DELETE_CLOUDFILE;
      if ( *v4 == STCONFIRM_DELETE_CLOUDFILE )
        v32 = *(_QWORD *)((char *)this + 44);
      if ( !v32 )
      {
        v31 = 16877;
        v30 = (v28 & 0x400) != 0 ? 16985 : 16980;
        goto LABEL_78;
      }
      v33 = *v4 - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
      if ( *v4 == STCONFIRM_DELETE_MULTIPLE_CLOUDFILE )
        v33 = *(_QWORD *)((char *)this + 44);
      if ( !v33 )
      {
        v31 = 16979;
        v30 = (v28 & 0x400) != 0 ? 16986 : 16981;
        goto LABEL_78;
      }
      v34 = *v4 - STCONFIRM_DELETE_CLOUDFOLDER;
      if ( *v4 == STCONFIRM_DELETE_CLOUDFOLDER )
        v34 = *(_QWORD *)((char *)this + 44);
      if ( !v34 )
      {
        v31 = 16884;
        v30 = (v28 & 0x400) != 0 ? 16987 : 16982;
        goto LABEL_78;
      }
      v35 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
      if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFILE )
        v35 = *(_QWORD *)((char *)this + 44);
      if ( !v35 )
      {
        v30 = (v28 & 0x400) != 0 ? 16988 : 16977;
        v31 = 16877;
        wcscpy((wchar_t *)Buffer, L"䆉");
        goto LABEL_75;
      }
      v36 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
      if ( *v4 == STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE )
        v36 = *(_QWORD *)((char *)this + 44);
      if ( v36 )
      {
        v37 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
        if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFOLDER )
          v37 = *(_QWORD *)((char *)this + 44);
        if ( !v37 )
        {
          v30 = (v28 & 0x400) != 0 ? 16990 : 16984;
          v31 = 16884;
          wcscpy((wchar_t *)Buffer, L"䅋");
LABEL_75:
          v29 = 16899;
          if ( *((_QWORD *)this + 8) )
          {
            Buffer[1] = 0LL;
            CTransferConfirmation::_AddItems(
              (struct IShellItem **)this,
              1,
              (const struct CONFIRM_ITEM_INFO *)&Buffer[1]);
          }
          goto LABEL_78;
        }
        MicrosoftTelemetryAssertTriggeredNoArgs(v28);
      }
      else
      {
        v31 = 16979;
        v29 = 16899;
        wcscpy((wchar_t *)Buffer, L"䅆");
        v30 = (v28 & 0x400) != 0 ? 16989 : 16983;
      }
LABEL_78:
      if ( (*((_DWORD *)this + 6) & 0x400) != 0 )
      {
        v38 = (struct IShellItem *)*((_QWORD *)this + 8);
        if ( v38 )
        {
          v39 = (void *)*((_QWORD *)this + 52);
          if ( v39 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v39);
            SetLastError(LastError);
            v38 = (struct IShellItem *)*((_QWORD *)this + 8);
          }
          *((_QWORD *)this + 52) = 0LL;
          SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
            v38,
            (unsigned __int16 **)this + 52,
            (enum STORAGE_PROVIDER_INFO_FLAGS *)&Buffer[1]);
          *((_BYTE *)this + 272) = 1;
        }
      }
      CTransferConfirmation::_SetResources(this, v31, (int)Buffer[0], v30, (enum SHSTOCKICONID)-1);
      CTransferConfirmation::_SetDialog(this, v29);
      return 0;
    }
  }
  FileOpFromSTGOP = _GetFileOpFromSTGOP(*((enum STGOP *)this + 7));
  v42 = FileOpFromSTGOP + 16874;
  v43 = memcmp_0((char *)this + 36, &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR, 0x10uLL) != 0 ? 16896 : 16904;
  v44 = FileOpFromSTGOP + 17120;
  v45 = FileOpFromSTGOP + 17128;
  v46 = *((_DWORD *)this + 20);
  v47 = 0LL;
  v48 = 1;
  v49 = dword_1806BEC90;
  while ( v46 != *v49 )
  {
    v47 = (unsigned int)(v47 + 1);
    v49 += 4;
    if ( (unsigned int)v47 >= 0x36 )
      goto LABEL_90;
  }
  v50 = 2 * v47;
  v43 = dword_1806BEC90[2 * v50 + 1];
  v44 = dword_1806BEC90[2 * v50 + 2];
  v45 = dword_1806BEC90[2 * v50 + 3];
  v48 = 0;
LABEL_90:
  if ( *((_DWORD *)this + 8) )
    v42 = FileOpFromSTGOP + 16881;
  else
    v45 = v44;
  if ( v48 )
  {
    ShipAssert(2049LL, v46);
    Arguments = 0LL;
    v67[0] = &pszStart;
    v67[1] = &pszStart;
    v67[2] = &pszStart;
    v67[3] = &pszStart;
    v67[4] = &pszStart;
    Buffer[0] = 0LL;
    v52 = *((_QWORD *)this + 9);
    if ( (v52 || (v52 = *((_QWORD *)this + 8)) != 0)
      && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v52 + 40LL))(v52, 2147684353LL, Buffer) >= 0 )
    {
      v67[0] = Buffer[0];
      Arguments = (va_list *)v67;
    }
    if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v46, 0, (LPWSTR)&Buffer[1], 0, Arguments)
      || (v2 = TResourceStringAllocCopyEx<unsigned short *>(
                 hinst,
                 0x41EAu,
                 v53,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                 lpBuffer,
                 (char *)&Buffer[1]),
          (v2 & 0x80000000) == 0) )
    {
      if ( LoadStringW(hinst, 0x41E9u, (LPWSTR)v68, 128) )
        Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                  (unsigned __int16 **)this + 28,
                  v68,
                  v46,
                  Buffer[1]);
      else
        Error = ResultFromKnownLastError();
      v2 = Error;
      LocalFree(Buffer[1]);
    }
    CoTaskMemFree(Buffer[0]);
  }
  CTransferConfirmation::_SetDialog(this, v43);
  CTransferConfirmation::_SetResources(this, v42, 0, v45, (enum SHSTOCKICONID)-1);
  if ( *((_QWORD *)this + 8) )
  {
    *(_OWORD *)&Buffer[1] = 0LL;
    v25 = (const struct CONFIRM_ITEM_INFO *)&Buffer[1];
    v26 = (struct IShellItem **)this;
    if ( *((_QWORD *)this + 9) )
      goto LABEL_107;
    v27 = 1;
    return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, v25);
  }
  return v2;
}
