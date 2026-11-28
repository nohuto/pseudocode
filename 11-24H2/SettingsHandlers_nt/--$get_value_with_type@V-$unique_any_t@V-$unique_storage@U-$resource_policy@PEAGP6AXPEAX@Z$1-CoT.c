/*
 * XREFs of ??$get_value_with_type@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@Uerr_returncode_policy@2@@?$reg_view_t@Uerr_returncode_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@3@K@Z @ 0x1800B4B2C
 * Callers:
 *     ?GetSettingsCollection@CCustomizeCursorSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BABF0 (-GetSettingsCollection@CCustomizeCursorSetting@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?HandleNotification@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@23@@Z @ 0x1800BB380 (-HandleNotification@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@.c)
 *     ?LoadCustomCursorData@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJXZ @ 0x1800BBDF8 (-LoadCustomCursorData@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BCF08 (-ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsInCTARegion@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x1801A8320 (-IsInCTARegion@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 * Callees:
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z @ 0x1800BFE2C (-get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z.c)
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@4@K@Z @ 0x1800BFF78 (-resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV-$unique_any_t@V-$uniq.c)
 */

__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_returncode_policy>::get_value_with_type<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::err_returncode_policy>(
        HKEY *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        void **a4,
        wil::reg::reg_view_details *a5)
{
  DWORD v9; // r9d
  DWORD value_flags_from_value_type; // r15d
  void *pvData; // r10
  HKEY v12; // rcx
  LSTATUS ValueW; // eax
  unsigned int v14; // ebx
  __int64 result; // rax
  int v16; // eax
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF

  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type(
                                  (wil::reg::reg_view_details *)(unsigned int)a5,
                                  (unsigned int)a2);
  while ( 1 )
  {
    pvData = *a4;
    v12 = *a1;
    pcbData = v9;
    ValueW = RegGetValueW(v12, a2, a3, value_flags_from_value_type, 0LL, pvData, &pcbData);
    v14 = ValueW;
    if ( ValueW > 0 )
      v14 = (unsigned __int16)ValueW | 0x80070000;
    if ( v14 == -2147024662 )
      goto LABEL_8;
    if ( (v14 & 0x80000000) != 0 )
      return v14;
    if ( *a4 )
      break;
    if ( !pcbData )
      return v14;
LABEL_8:
    result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4);
    if ( (int)result < 0 )
      return result;
    v9 = pcbData;
  }
  if ( pcbData )
  {
    v16 = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4);
    if ( v16 < 0 )
      return (unsigned int)v16;
  }
  return v14;
}
