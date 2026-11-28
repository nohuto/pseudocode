/*
 * XREFs of ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801DDC78
 * Callers:
 *     ?GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180184D70 (-GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801DD9B4 (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 *     ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x1801DE0DC (-_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSortedAccountHistory(__int64 a1)
{
  HRESULT v2; // eax
  int v3; // esi
  DWORD v4; // r14d
  HRESULT v5; // edi
  bool v6; // zf
  HRESULT v7; // edi
  struct IShellItem2 *v8; // r14
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  struct IShellItem2 **v15; // rdx
  void *v16; // rcx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  LPVOID *v20; // rdi
  __int64 v21; // rcx
  void *v22; // rcx
  struct IShellItem2 *v24; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem2 *v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  void *v27; // [rsp+48h] [rbp-28h] BYREF
  HRESULT v28; // [rsp+50h] [rbp-20h]
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h] BYREF
  DWORD value; // [rsp+68h] [rbp-8h]
  char v32; // [rsp+B8h] [rbp+48h] BYREF
  LPBC ppbc; // [rsp+C0h] [rbp+50h] BYREF
  IPropertyBag *propBag; // [rsp+C8h] [rbp+58h] BYREF

  v2 = SHCreateItemInKnownFolder(&FOLDERID_AccountPictures, 0, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  value = 96;
  v30 = 0LL;
  v3 = 0;
  v24 = 0LL;
  v28 = v2;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
    v24 = 0LL;
    if ( v28 )
      break;
    if ( v30 )
      goto LABEL_17;
    if ( !ppv )
    {
      v5 = 1;
      goto LABEL_14;
    }
    v4 = value;
    ppbc = 0LL;
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      propBag = 0LL;
      v5 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
      if ( v5 < 0 )
        goto LABEL_10;
      v5 = PSPropertyBag_WriteDWORD(propBag, L"SHCONTF", v4);
      if ( v5 >= 0 )
        v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, IPropertyBag *))ppbc->RegisterObjectParam)(
               ppbc,
               L"SHBindCtxPropertyBag",
               propBag);
      ((void (__fastcall *)(IPropertyBag *))propBag->Release)(propBag);
      if ( v5 < 0 )
      {
LABEL_10:
        ((void (__fastcall *)(LPBC))ppbc->Release)(ppbc);
        ppbc = 0LL;
LABEL_14:
        v28 = v5;
        goto LABEL_15;
      }
    }
    v28 = v5;
    v6 = v5 == 0;
    if ( v5 < 0 )
      goto LABEL_16;
    v28 = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            ppbc,
            &BHID_EnumItems,
            &GUID_70629033_e363_4a28_a567_0db78006e6d7,
            &v30);
    ((void (__fastcall *)(LPBC))ppbc->Release)(ppbc);
    v5 = v28;
LABEL_15:
    v6 = v5 == 0;
LABEL_16:
    if ( !v6 )
      goto LABEL_42;
LABEL_17:
    v25 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)v30 + 24LL))(v30, 1LL, &v26, &v32);
    if ( !v7 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v26)(
             v26,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v25);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v28 = v7;
    if ( v7 )
    {
LABEL_42:
      if ( v3 < 0 )
      {
        v16 = *(void **)a1;
        if ( *(_QWORD *)a1 )
        {
          v17 = 0LL;
          if ( *(_QWORD *)(a1 + 8) )
          {
            do
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 8 * v17++));
            while ( v17 < *(_QWORD *)(a1 + 8) );
            v16 = *(void **)a1;
          }
          CoTaskMemFree(v16);
          *(_QWORD *)a1 = 0LL;
        }
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a1 + 24) = 0LL;
        goto LABEL_53;
      }
      break;
    }
    v8 = v25;
    v24 = v25;
    if ( _IsHistoryItem(v25) )
    {
      v25 = v8;
      if ( v8 )
        ((void (__fastcall *)(struct IShellItem2 *))v8->lpVtbl->AddRef)(v8);
      v9 = *(_QWORD *)(a1 + 8);
      v3 = 0;
      v10 = *(_QWORD *)(a1 + 24);
      if ( v9 != v10 )
        goto LABEL_37;
      v11 = v9 + 1;
      v12 = -2147024774;
      if ( v11 > 0xFFFFFFFE )
        goto LABEL_36;
      v12 = 0;
      if ( v11 <= v10 )
        goto LABEL_36;
      v13 = 2 * v10;
      if ( !is_mul_ok(v10, 2uLL) )
        goto LABEL_35;
      v14 = v10 + 4096;
      if ( *(_QWORD *)(a1 + 24) <= 0x1000uLL )
        v14 = v13;
      if ( v11 <= v14 )
      {
        v11 = v14;
        if ( v14 > 0xFFFFFFFE )
          v11 = 4294967294LL;
      }
      v27 = 0LL;
      if ( is_mul_ok(v11, 8uLL) )
      {
        v12 = CTCoAllocPolicy::Realloc(
                (IMalloc *)&v27,
                (v11 * (unsigned __int128)8uLL) >> 64,
                *(void **)a1,
                8 * v11,
                &v27);
        v3 = v12;
        if ( v12 >= 0 )
        {
          *(_QWORD *)a1 = v27;
          *(_QWORD *)(a1 + 24) = v11;
          goto LABEL_37;
        }
LABEL_36:
        v3 = v12;
        if ( v12 >= 0 )
        {
LABEL_37:
          v15 = (struct IShellItem2 **)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
          if ( v15 )
          {
            *v15 = 0LL;
            if ( v15 != &v25 )
            {
              *v15 = v8;
              v25 = 0LL;
            }
          }
        }
      }
      else
      {
LABEL_35:
        v3 = -2147024362;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
    }
    if ( v3 < 0 )
      goto LABEL_42;
  }
  v18 = *(_QWORD *)(a1 + 8);
  if ( v18 > 1 )
  {
    v19 = v18 >> 1;
    v20 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v19, 8uLL)
      && (int)CTCoAllocPolicy::Realloc(
                (IMalloc *)v19,
                (v19 * (unsigned __int128)8uLL) >> 64,
                0LL,
                8 * v19,
                (void **)(a1 + 16)) >= 0 )
    {
      CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeSort<CModifiedTimeSorter>(
        a1,
        (__int64)&v32,
        0LL,
        *(_QWORD *)(a1 + 8));
      CoTaskMemFree(*v20);
      *v20 = 0LL;
    }
  }
LABEL_53:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
  v21 = v30;
  v30 = 0LL;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  v22 = ppv;
  ppv = 0LL;
  if ( v22 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  return (unsigned int)v3;
}
