/*
 * XREFs of ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x1800DE280
 * Callers:
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800D1340 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800DE1DC (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800680D8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x180068108 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x18006CB98 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1800DE824 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall tson::duplicate_tson_string(void **a1, _BYTE *a2, unsigned __int64 *a3)
{
  unsigned __int64 v5; // rdx
  const char *v6; // r9
  void *FastFailOnErr; // rax
  void *v8; // rsi
  _QWORD *v10; // rax
  void *v11; // rdx
  size_t Size; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 0LL;
  Size = 0LL;
  if ( fc_tson::is_tson_string((fc_tson *)a2, (const char *)&Size, a3) )
  {
    FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(Size, v5);
    v8 = FastFailOnErr;
    if ( FastFailOnErr )
    {
      memcpy_0(FastFailOnErr, a2, Size);
      wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
        a1,
        v8);
      return 0LL;
    }
  }
  else
  {
    v10 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
            &Size,
            a2,
            0xFFFFFFFFFFFFFFFFuLL,
            v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      a1,
      v10);
    if ( Size )
      tip2::details_abi::RtlFreeFastFailOnErr((PVOID)Size, v11);
    if ( *a1 )
      return 0LL;
  }
  return 2147942414LL;
}
