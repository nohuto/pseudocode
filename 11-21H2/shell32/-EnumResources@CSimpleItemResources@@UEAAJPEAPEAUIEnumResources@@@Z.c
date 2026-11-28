/*
 * XREFs of ?EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1803135E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIEnumResources@@$$QEAPEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z @ 0x1803129CC (--$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV-$CCoS.c)
 *     ??$_InternalSetAtIndex@AEBUSHELL_ITEM_RESOURCE@@@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QEAAX_KAEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180312B48 (--$_InternalSetAtIndex@AEBUSHELL_ITEM_RESOURCE@@@-$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPP.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QEAAJ_K0@Z @ 0x18031449C (-_EnsureCapacity@-$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USHELL_IT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSimpleItemResources::EnumResources(CSimpleItemResources *this, struct IEnumResources **a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rsi
  struct IEnumResources *v7; // rcx
  LPVOID *p_pv; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v10; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v11[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+68h] [rbp-A0h]
  int v13; // [rsp+70h] [rbp-98h]
  WCHAR v14; // [rsp+74h] [rbp-94h]
  _BYTE v15[482]; // [rsp+76h] [rbp-92h] BYREF
  struct IEnumResources *v16; // [rsp+258h] [rbp+150h] BYREF
  LPVOID pv; // [rsp+260h] [rbp+158h] BYREF
  __int64 v18; // [rsp+268h] [rbp+160h]
  __int64 v19; // [rsp+270h] [rbp+168h]
  __int64 v20; // [rsp+278h] [rbp+170h]

  *a2 = 0LL;
  v4 = 0;
  pv = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  if ( (*((_BYTE *)this + 32) & 0x10) == 0 )
  {
    v10 = IRT_DATA;
    memset_0(v11, 0, 0x208uLL);
    v4 = CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_EnsureCapacity(
           &pv,
           1LL);
    if ( v4 < 0 )
      goto LABEL_16;
    CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_InternalSetAtIndex<SHELL_ITEM_RESOURCE const &>(
      &pv,
      v18++,
      &v10);
    v6 = v20;
    v5 = v18;
  }
  if ( *((_DWORD *)this + 18) != -1 )
  {
    if ( !*((_DWORD *)this + 18) )
      goto LABEL_10;
    v10 = IRT_ALTERNATE_DATA;
    v11[0] = *(_OWORD *)L":Zone.Identifier:$DATA";
    v11[1] = *(_OWORD *)L"entifier:$DATA";
    v12 = *(_QWORD *)L":$DATA";
    v13 = *(_DWORD *)L"TA";
    v14 = aZoneIdentifier[22];
    memset_0(v15, 0, 0x1DAuLL);
    v4 = 0;
    if ( v5 == v6 )
    {
      v4 = CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_EnsureCapacity(
             &pv,
             v5 + 1);
      if ( v4 < 0 )
        goto LABEL_10;
      v5 = v18;
    }
    v18 = v5 + 1;
    CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_InternalSetAtIndex<SHELL_ITEM_RESOURCE const &>(
      &pv,
      v5,
      &v10);
LABEL_10:
    if ( v4 < 0 )
      goto LABEL_16;
  }
  v16 = 0LL;
  p_pv = &pv;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources::CSimpleItemResourcesEnum,IEnumResources,CCoSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>> *>(
         &v16,
         &p_pv);
  if ( v4 >= 0 )
  {
    v7 = v16;
    if ( v16 )
    {
      ((void (__fastcall *)(struct IEnumResources *))v16->lpVtbl->AddRef)(v16);
      v7 = v16;
    }
    *a2 = v7;
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
LABEL_16:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v4;
}
