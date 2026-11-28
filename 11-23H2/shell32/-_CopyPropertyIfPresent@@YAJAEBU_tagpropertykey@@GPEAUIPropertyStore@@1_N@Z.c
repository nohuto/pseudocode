/*
 * XREFs of ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x180506ED8
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180507598 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006C564 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801B12EC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1802BA508 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x18031F9B8 (--$GetFileTime@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1803DED98 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _CopyPropertyIfPresent(
        const struct _tagpropertykey *a1,
        __int16 a2,
        struct IPropertyStore *a3,
        struct IPropertyStore *a4,
        bool a5)
{
  int File; // ebx
  int v9; // eax
  char v10; // r14
  bool v12; // [rsp+20h] [rbp-41h] BYREF
  struct IPropertyStore *v13; // [rsp+28h] [rbp-39h] BYREF
  LARGE_INTEGER v14[2]; // [rsp+30h] [rbp-31h] BYREF
  GUID fmtid; // [rsp+40h] [rbp-21h] BYREF
  DWORD pid; // [rsp+50h] [rbp-11h]
  struct IPropertyStore *v17; // [rsp+60h] [rbp-1h] BYREF
  unsigned __int16 *v18; // [rsp+68h] [rbp+7h] BYREF
  LARGE_INTEGER v19; // [rsp+70h] [rbp+Fh]
  __int64 v20; // [rsp+78h] [rbp+17h]

  v13 = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
  v17 = a4;
  if ( a4 )
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
  File = 1;
  switch ( a2 )
  {
    case 11:
      fmtid = a1->fmtid;
      pid = a1->pid;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v13, (__int128 *)&fmtid, &v12);
      if ( File >= 0 )
      {
        LOWORD(v18) = 11;
        if ( v12 )
          LOWORD(v19.LowPart) = -1;
        else
          LOWORD(v19.LowPart) = 0;
        goto LABEL_18;
      }
      break;
    case 19:
      fmtid = a1->fmtid;
      pid = a1->pid;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v13, (__int128 *)&fmtid, (LONG *)v14);
      if ( File >= 0 )
      {
        LOWORD(v18) = 19;
        v19.LowPart = v14[0].LowPart;
        goto LABEL_18;
      }
      break;
    case 31:
      v18 = 0LL;
      v19.QuadPart = 0LL;
      v20 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19.QuadPart = -1LL;
      v20 = -1LL;
      fmtid = a1->fmtid;
      pid = a1->pid;
      v9 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v13, (__int128 *)&fmtid, &v18);
      if ( v9 >= 0 )
      {
        v10 = 0;
        LOWORD(fmtid.Data1) = 31;
        *(_QWORD *)fmtid.Data4 = v18;
        v9 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, GUID *))a4->lpVtbl->SetValue)(
               a4,
               a1,
               &fmtid);
      }
      else
      {
        v10 = 1;
      }
      File = v9;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      if ( !v10 )
        goto LABEL_26;
      break;
    case 64:
      fmtid = a1->fmtid;
      pid = a1->pid;
      File = wil::PropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v13, (__int128 *)&fmtid, v14);
      if ( File >= 0 )
      {
        LOWORD(v18) = 64;
        v19 = v14[0];
LABEL_18:
        File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, unsigned __int16 **))a4->lpVtbl->SetValue)(
                 a4,
                 a1,
                 &v18);
        goto LABEL_26;
      }
      break;
    default:
      goto LABEL_26;
  }
  if ( File == -2147023728 )
  {
    if ( !a5 )
    {
      File = 0;
      goto LABEL_26;
    }
    LOWORD(v18) = 0;
    goto LABEL_18;
  }
LABEL_26:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v17);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v13);
  return (unsigned int)File;
}
