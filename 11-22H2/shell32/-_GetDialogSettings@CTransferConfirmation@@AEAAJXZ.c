/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E8D78
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1804E50B0 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004FAE4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800C6998 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1804E69CC (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1804E7D40 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1804E7E20 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E8BD8 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1804E960C (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1804E9920 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1804EB268 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x1804EB2FC (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180657350 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CTransferConfirmation::_GetDialogSettings(CTransferConfirmation *this)
{
  int v2; // edi
  const GUID **v3; // r9
  unsigned int v4; // r8d
  __int64 v5; // r9
  int v6; // r10d
  const GUID **v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // r9
  int v10; // r10d
  const GUID **v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // r9
  int v14; // r10d
  int v15; // r10d
  int v16; // r10d
  unsigned __int8 v17; // r10
  int v18; // edx
  int v19; // edi
  int v20; // r15d
  int v21; // r12d
  int v22; // r14d
  int v23; // r9d
  int v24; // r10d
  int v25; // r8d
  int v26; // r10d
  int v27; // r8d
  int v28; // r10d
  int v29; // r8d
  int v30; // r10d
  int v31; // r8d
  int v32; // r10d
  __int64 v33; // rcx
  int v34; // r8d
  int v35; // r10d
  void *v36; // rcx
  int v37; // r12d
  int v38; // eax
  int v39; // r9d
  int v40; // r10d
  DWORD v41; // esi
  bool v42; // cf
  int v43; // r8d
  int v44; // edx
  int v45; // r15d
  __int64 v46; // rax
  int v47; // r8d
  _DWORD *v48; // rcx
  int v49; // r14d
  __int64 v50; // rax
  __int64 v51; // rcx
  va_list *Arguments; // rdi
  unsigned __int16 v53; // r8
  int Error; // eax
  const struct CONFIRM_ITEM_INFO *v55; // r8
  struct IShellItem **v56; // rcx
  __int64 v57; // rdi
  int v58; // edx
  int v59; // eax
  int v60; // r10d
  int v61; // r11d
  __int64 v62; // rdi
  int v63; // eax
  __int64 v64; // rsi
  int ElevatedDialogSettings; // eax
  LPWSTR lpBuffer; // [rsp+28h] [rbp-E0h]
  HLOCAL Buffer[3]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v69[5]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR v70[128]; // [rsp+88h] [rbp-80h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  *((_DWORD *)this + 32) = 4;
  v2 = -2147418113;
  v3 = (const GUID **)&off_18070C800;
  do
  {
    if ( IsEqualGUID((const GUID *)((char *)this + 44), *v3) )
    {
      v64 = 56LL * v4;
      if ( (*((_BYTE *)this + 32) & 0x40) != 0 )
      {
        ElevatedDialogSettings = CTransferConfirmation::_GetElevatedDialogSettings(
                                   this,
                                   (const struct tagDLGINFO *)((char *)&off_18070C800 + v64));
      }
      else
      {
        CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_18070C800 + v64 + 8));
        CTransferConfirmation::_SetResources(
          this,
          *(_DWORD *)((char *)&off_18070C800 + v64 + 12),
          *(_DWORD *)((char *)&off_18070C800 + v64 + 16),
          *(_DWORD *)((char *)&off_18070C800 + v64 + 24),
          *(enum SHSTOCKICONID *)((char *)&off_18070C800 + v64 + 20));
        if ( *(_DWORD *)((char *)&off_18070C800 + v64 + 28) )
          CTransferConfirmation::_AddStatus(this);
        ElevatedDialogSettings = CTransferConfirmation::_AddItems(
                                   (struct IShellItem **)this,
                                   *(_DWORD *)((char *)&off_18070C800 + v64 + 32),
                                   (const struct CONFIRM_ITEM_INFO *)((char *)&off_18070C800 + v64 + 36));
      }
      v2 = ElevatedDialogSettings;
      *((_BYTE *)this + 280) = *((_BYTE *)&off_18070C800 + v64 + 52);
      return (unsigned int)v2;
    }
    v3 = (const GUID **)(v5 + 56);
  }
  while ( v6 + v4 < 0x38 );
  v7 = (const GUID **)&off_18070C680;
  do
  {
    if ( IsEqualGUID((const GUID *)((char *)this + 44), *v7) )
    {
      v62 = 48LL * v8;
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_18070C680 + v62 + 8));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_18070C680 + v62 + 12),
        *(_DWORD *)((char *)&off_18070C680 + v62 + 16),
        v63,
        (enum SHSTOCKICONID)-1);
      v18 = *(_DWORD *)((char *)&off_18070C680 + v62 + 28);
      v55 = (const struct CONFIRM_ITEM_INFO *)((char *)&off_18070C680 + v62 + 32);
LABEL_76:
      v56 = (struct IShellItem **)this;
      return (unsigned int)CTransferConfirmation::_AddItems(v56, v18, v55);
    }
    v7 = (const GUID **)(v9 + 48);
  }
  while ( v10 + v8 < 8 );
  v11 = (const GUID **)&off_18070C560;
  do
  {
    if ( IsEqualGUID((const GUID *)((char *)this + 44), *v11) )
    {
      v57 = 9LL * v12;
      v58 = *((_DWORD *)&off_18070C560 + 18 * v12 + 2);
      if ( *((_DWORD *)this + 9) != 1 && *((_DWORD *)this + 9) != 2 && *((_DWORD *)this + 9) != 6 )
        v58 = *((_DWORD *)&off_18070C560 + 18 * v12 + 10);
      CTransferConfirmation::_SetDialog(this, v58);
      CTransferConfirmation::_SetResources(this, v60, v61, v59, (enum SHSTOCKICONID)-1);
      v18 = *((_DWORD *)&off_18070C560 + 2 * v57 + 12);
      v55 = (const struct CONFIRM_ITEM_INFO *)((char *)&off_18070C560 + 8 * v57 + 52);
      goto LABEL_76;
    }
    v11 = (const GUID **)(v13 + 72);
  }
  while ( v14 + v12 < 4 );
  if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_RECYCLE_MULTIPLE) )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 8) &= ~8u;
    *((_DWORD *)this + 8) &= ~0x20u;
    CTransferConfirmation::_SetResources(this, 16792, 144, v15 != 0 ? 16798 : 16854, SIID_RECYCLERFULL);
    return 0;
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_MULTIPLE) )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 8) &= ~8u;
    *((_DWORD *)this + 8) &= ~0x20u;
    CTransferConfirmation::_SetResources(this, 16792, 16710, v16 != 0 ? 16800 : 16855, (enum SHSTOCKICONID)-1);
    return 0;
  }
  if ( !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_UNEXPECTED_ERROR)
    && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
      v17,
      3u);
    if ( !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_DELETE_CLOUDFILE)
      && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_DELETE_MULTIPLE_CLOUDFILE)
      && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_DELETE_CLOUDFOLDER)
      && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE)
      && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_CLOUDFILE)
      && !IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
    {
      CTransferConfirmation::_SetDialog(this, 16896);
      CTransferConfirmation::_SetResources(this, 16658, 16721, 16771, (enum SHSTOCKICONID)-1);
      v2 = 0;
      goto LABEL_67;
    }
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = (*((_DWORD *)this + 8) & 0x400) != 0 ? 16991 : 16976;
    *((_DWORD *)this + 8) &= 0xFFFFFFD7;
    if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_DELETE_CLOUDFILE) )
    {
      v20 = 16877;
      v19 = (v24 & v23) != 0 ? 16985 : 16980;
      goto LABEL_39;
    }
    if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_DELETE_MULTIPLE_CLOUDFILE) )
    {
      v20 = 16979;
      v19 = (v26 & v25) != 0 ? 16986 : 16981;
      goto LABEL_39;
    }
    if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_DELETE_CLOUDFOLDER) )
    {
      v20 = 16884;
      v19 = (v28 & v27) != 0 ? 16987 : 16982;
      goto LABEL_39;
    }
    if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_CLOUDFILE) )
    {
      v20 = 16877;
      v21 = 16777;
      v19 = (v30 & v29) != 0 ? 16988 : 16977;
      goto LABEL_36;
    }
    if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE) )
    {
      v20 = 16979;
      v21 = 16710;
      v22 = 16899;
      v19 = (v32 & v31) != 0 ? 16989 : 16983;
    }
    else
    {
      if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
      {
        v20 = 16884;
        v21 = 16715;
        v19 = (v35 & v34) != 0 ? 16990 : 16984;
LABEL_36:
        v22 = 16899;
        if ( *((_QWORD *)this + 9) )
        {
          Buffer[1] = 0LL;
          CTransferConfirmation::_AddItems((struct IShellItem **)this, 1, (const struct CONFIRM_ITEM_INFO *)&Buffer[1]);
        }
        goto LABEL_39;
      }
      MicrosoftTelemetryAssertTriggeredNoArgs(v33);
    }
LABEL_39:
    if ( (*((_DWORD *)this + 8) & 0x400) != 0 && *((_QWORD *)this + 9) )
    {
      v36 = (void *)*((_QWORD *)this + 53);
      if ( v36 )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v36);
      *((_QWORD *)this + 53) = 0LL;
      SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        *((struct IShellItem **)this + 9),
        (unsigned __int16 **)this + 53,
        (enum STORAGE_PROVIDER_INFO_FLAGS *)Buffer);
      *((_BYTE *)this + 280) = 1;
    }
    CTransferConfirmation::_SetResources(this, v20, v21, v19, (enum SHSTOCKICONID)-1);
    CTransferConfirmation::_SetDialog(this, v22);
    return 0;
  }
  v37 = _GetFileOpFromSTGOP(*((enum STGOP *)this + 9)) + 16874;
  v38 = IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR);
  v41 = *((_DWORD *)this + 22);
  v42 = v38 != 0;
  v44 = v43 + 17120;
  v45 = v43 + 17128;
  v46 = 0LL;
  v47 = v40;
  v48 = dword_180780520;
  v49 = v42 ? 16904 : 16896;
  while ( v41 != *v48 )
  {
    v46 = (unsigned int)(v40 + v46);
    v48 += 4;
    if ( (unsigned int)v46 >= 0x36 )
      goto LABEL_51;
  }
  v50 = 2 * v46;
  v47 = 0;
  v49 = dword_180780520[2 * v50 + 1];
  v44 = dword_180780520[2 * v50 + 2];
  v45 = dword_180780520[2 * v50 + 3];
LABEL_51:
  if ( *((_DWORD *)this + 10) )
    v37 = v39;
  else
    v45 = v44;
  if ( v47 )
  {
    ShipAssert(2049LL, v41);
    v51 = *((_QWORD *)this + 10);
    v69[0] = &pszStart;
    Arguments = 0LL;
    v69[1] = &pszStart;
    v69[2] = &pszStart;
    v69[3] = &pszStart;
    v69[4] = &pszStart;
    Buffer[1] = 0LL;
    if ( (v51 || (v51 = *((_QWORD *)this + 9)) != 0)
      && (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v51 + 40LL))(v51, 2147684353LL, &Buffer[1]) >= 0 )
    {
      Arguments = (va_list *)v69;
      v69[0] = Buffer[1];
    }
    if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v41, 0, (LPWSTR)Buffer, 0, Arguments)
      || (v2 = TResourceStringAllocCopyEx<unsigned short *>(
                 hinst,
                 16874LL,
                 v53,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                 lpBuffer,
                 (char *)Buffer),
          v2 >= 0) )
    {
      if ( LoadStringW(hinst, 0x41E9u, v70, 128) )
        Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)this + 232,
                  v70,
                  v41,
                  Buffer[0]);
      else
        Error = ResultFromKnownLastError();
      v2 = Error;
      LocalFree(Buffer[0]);
    }
    CoTaskMemFree(Buffer[1]);
  }
  CTransferConfirmation::_SetDialog(this, v49);
  CTransferConfirmation::_SetResources(this, v37, 0, v45, (enum SHSTOCKICONID)-1);
LABEL_67:
  if ( *((_QWORD *)this + 9) )
  {
    v55 = (const struct CONFIRM_ITEM_INFO *)&Buffer[1];
    v56 = (struct IShellItem **)this;
    *(_OWORD *)&Buffer[1] = 0LL;
    if ( *((_QWORD *)this + 10) )
      v18 = 2;
    else
      v18 = 1;
    return (unsigned int)CTransferConfirmation::_AddItems(v56, v18, v55);
  }
  return (unsigned int)v2;
}
