/*
 * XREFs of ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x1800A5508
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800A4FA0 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1800A59A0 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800B91B4 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800B9224 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE_NETWORK_STATES@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180391AAC (--$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE.c)
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z @ 0x180392B3C (-IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x180392CEC (-IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetUnavailableCloudFileItems(
        struct IShellItemArray *a1,
        __int64 a2,
        enum ItemUnavailabilityReason *a3,
        struct IShellItemArray **a4)
{
  unsigned int v6; // r14d
  int v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // r12d
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  LPVOID v16; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // ebx
  int v21; // eax
  _BYTE v22[8]; // [rsp+30h] [rbp-40h] BYREF
  enum ItemUnavailabilityReason *v23; // [rsp+38h] [rbp-38h]
  unsigned int v24; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v25; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v23 = a3;
  v6 = 0;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  ppv = 0LL;
  if ( a4 )
  {
    v8 = CoCreateInstance(
           &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
           0LL,
           1u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    v9 = v8;
    if ( v8 < 0 )
    {
      v18 = 177LL;
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
        (const char *)(unsigned int)v8);
      goto LABEL_17;
    }
  }
  v10 = 0;
  v11 = 0;
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v26);
  v9 = v8;
  if ( v8 < 0 )
  {
    v18 = 183LL;
    goto LABEL_48;
  }
  v12 = v26;
  v13 = 1000LL;
  if ( v26 >= 0x3E8 )
    v12 = 1000;
  v26 = v12;
  if ( !v12 )
  {
LABEL_13:
    v15 = v7 | 1;
    if ( v11 <= 1 )
      v15 = v7;
    if ( v11 <= 0 )
      goto LABEL_16;
    v20 = v15 | 4;
    if ( v10 <= 0 )
      v20 = v15;
    if ( (v20 & 0x20) == 0 )
    {
      v22[0] = 0;
      v24 = 0;
      v21 = wil::wnf_query_nothrow<enum SKYDRIVE_NETWORK_STATES>(v13, v22, &v24);
      if ( v21 >= 0 )
      {
        if ( v22[0] && (v24 & 2) == 0 )
          v20 |= 0x10u;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x98,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
          (const char *)(unsigned int)v21);
      }
    }
    if ( (v20 & 0x30) == 0
      || (*(_DWORD *)v23 = v20, !a4)
      || (v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
                 ppv,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a4),
          v9 = v8,
          v8 >= 0) )
    {
LABEL_16:
      v9 = 0;
      goto LABEL_17;
    }
    v18 = 265LL;
    goto LABEL_48;
  }
  while ( 1 )
  {
    v25 = 0LL;
    v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
            a1,
            v6,
            &v25);
    v9 = v14;
    if ( v14 < 0 )
      break;
    if ( (int)IShellItem_GetFilePlaceholderStatus(v25, &v24) >= 0 && (v24 & 8) != 0 )
    {
      if ( IShellItem_IsPartialCloudFilePlaceholder(v25) )
      {
        v7 |= (unsigned int)IShellItem_IsFolder(v25) != 0 ? 64 : 2;
        if ( (int)IShellItem_GetFileAttributes(v25, &v28) >= 0 && (v28 & 0x180000) == 0x80000 )
        {
          v7 |= 8u;
        }
        else if ( ppv )
        {
          v14 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v25);
          v9 = v14;
          if ( v14 < 0 )
          {
            v19 = 216LL;
            goto LABEL_35;
          }
        }
        if ( (v7 & 0x20) == 0 && !IShellItem_IsProviderConnected(v25) )
          v7 |= 0x20u;
        ++v11;
      }
      else
      {
        ++v10;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    if ( ++v6 >= v26 )
      goto LABEL_13;
  }
  v19 = 188LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
LABEL_17:
  v16 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v9;
}
