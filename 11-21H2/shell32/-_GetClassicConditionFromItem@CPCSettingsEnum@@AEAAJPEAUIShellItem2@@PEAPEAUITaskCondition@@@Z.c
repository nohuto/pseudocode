/*
 * XREFs of ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802CB158
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802CB52C (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InitPropVariantFromStringEx @ 0x1800A0E74 (InitPropVariantFromStringEx.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPCSettingsEnum::_GetClassicConditionFromItem(
        CPCSettingsEnum *this,
        struct IShellItem2 *a2,
        struct ITaskCondition **a3)
{
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int inited; // ebx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rdx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, BSTR, _QWORD, void *); // rsi
  void *v12; // rdi
  unsigned int v13; // eax
  _QWORD v15[3]; // [rsp+30h] [rbp-29h] BYREF
  LPVOID v16; // [rsp+48h] [rbp-11h] BYREF
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int16 *v18; // [rsp+58h] [rbp-1h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+68h] [rbp+Fh]
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  GetString = a2->lpVtbl->GetString;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, unsigned __int16 **))GetString)(
             a2,
             &PKEY_Setting_Condition,
             &v18);
  if ( inited >= 0 )
  {
    pvar.vt = 0;
    inited = InitPropVariantFromStringEx(v18, 4127LL, &pvar);
    if ( inited < 0 )
    {
LABEL_16:
      PropVariantClear(&pvar);
      goto LABEL_17;
    }
    if ( ((pvar.lVal - 2) & 0xFFFFFFF9) != 0 )
    {
      inited = -2147024809;
      goto LABEL_16;
    }
    ppv = 0LL;
    if ( pvar.lVal >= 4u )
    {
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppv);
      inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
      if ( inited < 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppv);
        goto LABEL_16;
      }
      v7 = 3;
      while ( v7 < pvar.lVal )
      {
        v8 = *(_QWORD *)&pvar.bstrblobVal.pData[8 * v7];
        v9 = *(_QWORD *)&pvar.bstrblobVal.pData[8 * v7 - 8];
        v15[0] = 31LL;
        v15[2] = 0LL;
        v15[1] = v8;
        inited = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)ppv + 32LL))(ppv, v9, v15);
        v7 += 2;
        if ( inited < 0 )
          goto LABEL_15;
      }
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    inited = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &v16);
    if ( inited >= 0 )
    {
      v10 = v16;
      v11 = *(__int64 (__fastcall **)(LPVOID, BSTR, _QWORD, void *))(*(_QWORD *)v16 + 24LL);
      v12 = ppv;
      v13 = StrToIntW(*((PCWSTR *)pvar.bstrblobVal.pData + 1));
      inited = v11(v10, *pvar.cabstr.pElems, v13, v12);
      if ( inited >= 0 )
        inited = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))v16)(
                   v16,
                   &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                   a3);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    goto LABEL_15;
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return (unsigned int)inited;
}
