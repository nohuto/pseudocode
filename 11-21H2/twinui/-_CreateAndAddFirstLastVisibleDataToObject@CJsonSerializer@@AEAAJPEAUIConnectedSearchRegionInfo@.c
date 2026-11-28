/*
 * XREFs of ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801B74A4
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801B7600 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801B7AEC (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801B7D54 (-_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(
        CJsonSerializer *this,
        struct IConnectedSearchRegionInfo *a2,
        struct Windows::Data::Json::IJsonObject *a3)
{
  __int64 v3; // rax
  int (__fastcall *v7)(struct IConnectedSearchRegionInfo *, unsigned __int16 **, unsigned __int16 **); // rbx
  int v8; // ebx
  int v9; // eax
  unsigned __int16 *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  int v17; // [rsp+88h] [rbp+38h] BYREF
  int v18; // [rsp+98h] [rbp+48h] BYREF

  v3 = *(_QWORD *)a2;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = *(int (__fastcall **)(struct IConnectedSearchRegionInfo *, unsigned __int16 **, unsigned __int16 **))(v3 + 64);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  if ( v7(a2, &v14, &v11) < 0 )
  {
    if ( (*(int (__fastcall **)(struct IConnectedSearchRegionInfo *, int *, int *))(*(_QWORD *)a2 + 72LL))(
           a2,
           &v17,
           &v18) < 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v8 = CJsonSerializer::_CreateAndSetNumberValue(this, L"FirstVisibleIndex", (double)v17, a3);
    if ( v8 >= 0 )
    {
      v9 = CJsonSerializer::_CreateAndSetNumberValue(this, L"LastVisibleIndex", (double)v18, a3);
      goto LABEL_7;
    }
  }
  else
  {
    v8 = CJsonSerializer::_CreateAndSetVisibleItem(this, L"FirstVisibleItem", v14, a3);
    if ( v8 >= 0 )
    {
      v9 = CJsonSerializer::_CreateAndSetVisibleItem(this, L"LastVisibleItem", v11, a3);
LABEL_7:
      v8 = v9;
    }
  }
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v8;
}
