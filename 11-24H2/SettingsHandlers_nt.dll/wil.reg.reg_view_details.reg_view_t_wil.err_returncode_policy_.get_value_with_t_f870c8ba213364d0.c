/*
 * XREFs of ??$get_value_with_type@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@Uerr_returncode_policy@2@@?$reg_view_t@Uerr_returncode_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@3@K@Z
 * Callers:
 *     ?GetSettingsCollection@CCustomizeCursorSetting@DataModel@SystemSettings@@MEAAJXZ
 *     ?HandleNotification@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@23@@Z
 *     ?IsInCTARegion@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?LoadCustomCursorData@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJXZ
 *     ?ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ
 * Callees:
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@4@K@Z
 */

__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_returncode_policy>::get_value_with_type<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::err_returncode_policy>(
        HKEY *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        char **a4,
        wil::reg::reg_view_details *a5)
{
  DWORD v9; // r9d
  DWORD value_flags_from_value_type; // r15d
  char *pvData; // r10
  HKEY v12; // rcx
  LSTATUS ValueW; // eax
  __int64 v14; // r8
  const char *v15; // r9
  unsigned int v16; // ebx
  DWORD v17; // edx
  __int64 result; // rax
  int v19; // eax
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF

  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)(unsigned int)a5);
  while ( 1 )
  {
    pvData = *a4;
    v12 = *a1;
    pcbData = v9;
    ValueW = RegGetValueW(v12, a2, a3, value_flags_from_value_type, 0LL, pvData, &pcbData);
    v16 = ValueW;
    if ( ValueW > 0 )
    {
      v16 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v16 == -2147024662 )
    {
      v17 = pcbData;
      goto LABEL_10;
    }
    if ( (v16 & 0x80000000) != 0 )
    {
      return v16;
    }
    v17 = pcbData;
    if ( *a4 )
    {
      break;
    }
    if ( !pcbData )
    {
      return v16;
    }
LABEL_10:
    result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, v17, v14, v15);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = pcbData;
  }
  if ( pcbData )
  {
    v19 = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, pcbData, v14, v15);
    if ( v19 < 0 )
    {
      return (unsigned int)v19;
    }
  }
  return v16;
}
