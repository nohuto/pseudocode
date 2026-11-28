/*
 * XREFs of ?ToString@IconGridItem@@QEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801E3B28
 * Callers:
 *     ?IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801E3952 (-IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x1801E3FBE (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAEBUIconGridItem@@@Z @ 0x1806B6A5C (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAE.c)
 *     ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x1806B8C08 (-LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 *     ?LogDeletedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x1806B8CC4 (-LogDeletedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x1806B8D80 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z.c)
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180097AAC (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetTypeForTracelogging@IconGridItem@@SAPEBGPEBGW4IconItemFlags@@@Z @ 0x1806B6A20 (-GetTypeForTracelogging@IconGridItem@@SAPEBGPEBGW4IconItemFlags@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconGridItem::ToString(__int64 a1, size_t *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 TypeForTracelogging; // rax
  void *v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0LL;
  v4 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
         (size_t *)&v8,
         L"{ \"1_x\": %3.3f, \"2_y\":%3.3f, \"3_monitorIndex\": %d }",
         *(float *)a1,
         *(float *)(a1 + 4),
         *(_DWORD *)(a1 + 8));
  v5 = v4;
  if ( v4 >= 0 )
  {
    TypeForTracelogging = IconGridItem::GetTypeForTracelogging(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 24));
    v5 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
           a2,
           L"{ \"1_name\": \"%ls\", \"2_isV2\": %ls, \"3_isPublic\":%ls, \"4_position\":%ls }",
           TypeForTracelogging);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
      (const char *)(unsigned int)v4);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v8);
  return v5;
}
