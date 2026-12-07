/*
 * XREFs of ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpCreateFile@@YAJPEAGKKKKPEAPEAX@Z
 *     ?DxgkpDeleteFile@@YAJPEBG@Z
 *     ?DxgkpPopulateFile@@YAJPEAG0W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?TranslateUmdFileNameToVm@@YAJPEAGIPEAK@Z
 *     ?VmBusSendGetDriverStoreFile@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAGPEAKPEAEPEAU_FILE_BASIC_INFORMATION@@@Z
 *     ?VmBusSendGetNextHardLink@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAG0PEAW4DXGKP_HARDLINKTYPE@@PEAW4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 *     ?VmBusSendQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYADAPTERINFO@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_CopyDriverToSystem32__private_ReportDeviceUsage
 *     Feature_NonDXKryptonGpuSupport__private_ReportDeviceUsage
 *     memset
 */

__int64 __fastcall DXGADAPTER::CopyDriverStore(DXGADAPTER *this)
{
  __int64 v2; // rsi
  unsigned __int16 *v3; // r14
  DXG_GUEST_VIRTUALGPU_VMBUS *v5; // r15
  int v6; // eax
  __int64 v7; // rdi
  const wchar_t *v8; // r9
  int v9; // eax
  __int64 v10; // r12
  __int64 v11; // rdx
  unsigned __int16 *v12; // rax
  int v13; // eax
  int v14; // eax
  int NextHardLink; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  WCHAR *v18; // rax
  __int64 v19; // r8
  WCHAR *v20; // rcx
  __int64 v21; // rax
  char *v22; // r9
  WCHAR v23; // r8
  WCHAR *v24; // rax
  size_t *NtSystemRoot; // rax
  __int64 v26; // rdx
  unsigned __int16 *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned __int16 *v30; // rcx
  __int64 v31; // rax
  char *v32; // r9
  unsigned __int16 v33; // r8
  __int64 v34; // r8
  __int64 v35; // rax
  char *v36; // r9
  unsigned __int16 v37; // r8
  unsigned __int16 *v38; // rax
  int v39; // eax
  __int64 v40; // rbx
  HANDLE Handle; // [rsp+58h] [rbp-B0h] BYREF
  int v42; // [rsp+60h] [rbp-A8h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v43; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v44[138]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v45[520]; // [rsp+2B0h] [rbp+1A8h] BYREF
  size_t SourceString[66]; // [rsp+4B8h] [rbp+3B0h] BYREF
  unsigned __int16 v47[264]; // [rsp+6C8h] [rbp+5C0h] BYREF
  size_t v48[66]; // [rsp+8D8h] [rbp+7D0h] BYREF
  size_t v49[66]; // [rsp+AE8h] [rbp+9E0h] BYREF

  DXGGLOBAL::GetGlobal();
  v2 = -1LL;
  v3 = 0LL;
  Handle = (HANDLE)-1LL;
  if ( *((_BYTE *)this + 210) )
  {
    WdLogSingleEntry1(4LL, 1695LL);
    return 0LL;
  }
  Feature_CopyDriverToSystem32__private_ReportDeviceUsage();
  memset(&v44[1], 0, 0x224uLL);
  memset(v45, 0, sizeof(v45));
  v44[0] = 3;
  v5 = (DXGADAPTER *)((char *)this + 4472);
  v43.pPrivateDriverData = v44;
  v43.hAdapter = 0;
  *(_QWORD *)&v43.PrivateDriverDataSize = 1072LL;
  v43.Type = KMTQAITYPE_QUERYREGISTRY;
  v6 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4472), 0LL, &v43);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = TranslateUmdFileNameToVm((size_t *)&v44[136], 0x104u, &v44[134]);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 1731LL;
LABEL_8:
      WdLogSingleEntry2(2LL, v7, v10);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"TranslateUmdFileNameToVm failed: 0x%I64x",
        v7,
        v10,
        0LL,
        0LL,
        0LL);
      goto LABEL_58;
    }
    RtlStringCbCopyW((unsigned __int16 *)SourceString, 0x208uLL, (size_t *)L"\\??\\");
    RtlStringCbCatW((unsigned __int16 *)SourceString, v11, (size_t *)&v44[136]);
    if ( DxgkpCreateFile(SourceString, 1u, 0x80u, 0x20u, 1u, &Handle) < 0 )
    {
      WdLogSingleEntry1(2LL, 1764LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver image does not exists in the VM",
        1764LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v2 = (__int64)Handle;
      LODWORD(v7) = -1073741823;
      goto LABEL_58;
    }
    ZwClose(Handle);
    v2 = -1LL;
    if ( *((_DWORD *)this + 721) == 2 )
    {
      DxgkpDeleteFile((PCWSTR)SourceString);
    }
    v12 = (unsigned __int16 *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v3 = v12;
    if ( !v12 )
    {
      LODWORD(v7) = -1073741801;
      goto LABEL_58;
    }
    RtlStringCbCopyW(v12, 0x208uLL, SourceString);
    v44[0] = 2;
    v43.pPrivateDriverData = v44;
    v43.hAdapter = 0;
    *(_QWORD *)&v43.PrivateDriverDataSize = 1072LL;
    v43.Type = KMTQAITYPE_QUERYREGISTRY;
    v13 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo(v5, 0LL, &v43);
    v7 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(2LL, v13);
      v8 = L"D3DDDI_QUERYREGISTRY_DRIVERSTOREPATH failed: 0x%I64x";
      goto LABEL_5;
    }
    v14 = TranslateUmdFileNameToVm((size_t *)&v44[136], 0x104u, &v44[134]);
    v7 = v14;
    if ( v14 < 0 )
    {
      v10 = 1793LL;
      goto LABEL_8;
    }
    Feature_NonDXKryptonGpuSupport__private_ReportDeviceUsage();
    LODWORD(Handle) = 0;
    v42 = 0;
    NextHardLink = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetNextHardLink(
                     v5,
                     (unsigned __int16 *const)v49,
                     (unsigned __int16 *const)v48,
                     (enum DXGKP_HARDLINKTYPE *)&Handle,
                     (enum DXGKP_HARDLINKOVERWRITETYPE *)&v42);
    if ( NextHardLink == -2147483642 )
    {
LABEL_56:
      LODWORD(v7) = 0;
      goto LABEL_58;
    }
    while ( 1 )
    {
      if ( NextHardLink < 0 )
      {
        goto LABEL_56;
      }
      RtlStringCbCopyW((unsigned __int16 *)SourceString, 0x208uLL, (size_t *)L"\\??\\");
      RtlStringCbCatW((unsigned __int16 *)SourceString, v16, (size_t *)&v44[136]);
      v17 = 260LL;
      v18 = (WCHAR *)SourceString;
      do
      {
        if ( !*v18 )
        {
          break;
        }
        ++v18;
        --v17;
      }
      while ( v17 );
      v19 = (260 - v17) & -(__int64)(v17 != 0);
      if ( v17 )
      {
        v20 = (WCHAR *)SourceString + v19;
        v17 = 260 - v19;
        if ( v19 != 260 )
        {
          v21 = 2147483646LL;
          v22 = (char *)((char *)L"\\" - (char *)v20);
          do
          {
            if ( !v21 )
            {
              break;
            }
            v23 = *(WCHAR *)((char *)v20 + (_QWORD)v22);
            if ( !v23 )
            {
              break;
            }
            *v20 = v23;
            --v21;
            ++v20;
            --v17;
          }
          while ( v17 );
        }
        v24 = v20 - 1;
        if ( v17 )
        {
          v24 = v20;
        }
        *v24 = 0;
      }
      RtlStringCbCatW((unsigned __int16 *)SourceString, v17, v49);
      RtlStringCbCopyW(v47, 0x208uLL, (size_t *)L"\\??\\");
      NtSystemRoot = (size_t *)RtlGetNtSystemRoot();
      RtlStringCbCatW(v47, v26, NtSystemRoot);
      v27 = v47;
      v28 = 260LL;
      if ( (_DWORD)Handle )
      {
        do
        {
          if ( !*v27 )
          {
            break;
          }
          ++v27;
          --v28;
        }
        while ( v28 );
        v34 = (260 - v28) & -(__int64)(v28 != 0);
        if ( v28 )
        {
          v30 = &v47[v34];
          v28 = 260 - v34;
          if ( v34 != 260 )
          {
            v35 = 2147483646LL;
            v36 = (char *)((char *)L"\\Syswow64\\" - (char *)v30);
            do
            {
              if ( !v35 )
              {
                break;
              }
              v37 = *(unsigned __int16 *)((char *)v30 + (_QWORD)v36);
              if ( !v37 )
              {
                break;
              }
              *v30 = v37;
              --v35;
              ++v30;
              --v28;
            }
            while ( v28 );
          }
          goto LABEL_50;
        }
      }
      else
      {
        do
        {
          if ( !*v27 )
          {
            break;
          }
          ++v27;
          --v28;
        }
        while ( v28 );
        v29 = (260 - v28) & -(__int64)(v28 != 0);
        if ( v28 )
        {
          v30 = &v47[v29];
          v28 = 260 - v29;
          if ( v29 != 260 )
          {
            v31 = 2147483646LL;
            v32 = (char *)((char *)L"\\System32\\" - (char *)v30);
            do
            {
              if ( !v31 )
              {
                break;
              }
              v33 = *(unsigned __int16 *)((char *)v30 + (_QWORD)v32);
              if ( !v33 )
              {
                break;
              }
              *v30 = v33;
              --v31;
              ++v30;
              --v28;
            }
            while ( v28 );
          }
LABEL_50:
          v38 = v30 - 1;
          if ( v28 )
          {
            v38 = v30;
          }
          *v38 = 0;
        }
      }
      RtlStringCbCatW(v47, v28, v48);
      v39 = DxgkpPopulateFile((const WCHAR *)SourceString, v47, v42);
      if ( v39 < 0 )
      {
        v40 = v39;
        WdLogSingleEntry2(2LL, v39, 2046LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to populate file: 0x%I64x",
          v40,
          2046LL,
          0LL,
          0LL,
          0LL);
      }
      NextHardLink = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetNextHardLink(
                       v5,
                       (unsigned __int16 *const)v49,
                       (unsigned __int16 *const)v48,
                       (enum DXGKP_HARDLINKTYPE *)&Handle,
                       (enum DXGKP_HARDLINKOVERWRITETYPE *)&v42);
      if ( NextHardLink == -2147483642 )
      {
        goto LABEL_56;
      }
    }
  }
  WdLogSingleEntry1(2LL, v6);
  v8 = L"D3DDDI_QUERYREGISTRY_DRIVERIMAGEPATH failed: 0x%I64x";
LABEL_5:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v7, 0LL, 0LL, 0LL, 0LL);
LABEL_58:
  operator delete(v3);
  if ( v2 != -1 )
  {
    ZwClose((HANDLE)v2);
  }
  DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDriverStoreFile(v5, (unsigned __int16 *const)SourceString, 0LL, 0LL, 0LL);
  if ( (int)v7 < 0 )
  {
    WdLogSingleEntry2(2LL, (int)v7, 2102LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to copy driver store files: 0x%I64x",
      (int)v7,
      2102LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v7;
}
