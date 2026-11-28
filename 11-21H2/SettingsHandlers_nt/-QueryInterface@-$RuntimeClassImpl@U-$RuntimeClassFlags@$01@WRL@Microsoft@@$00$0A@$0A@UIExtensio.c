/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EBC10
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E6EE8 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1801E86A0 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1801E9300 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EBD10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801EBD10.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EBD30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801EBD30.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 == -727523620
      && a2[1] == *(_DWORD *)&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2.Data2
      && a2[2] == *(_DWORD *)GUID_d4a2dedc_093c_4f38_8499_10818ff121e2.Data4
      && a2[3] == *(_DWORD *)&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2.Data4[4] )
    {
LABEL_18:
      *a3 = a1;
      a1 = *a3;
      goto LABEL_19;
    }
LABEL_10:
    v4 = a1 + 8;
    a1 += 8LL;
    if ( *a2 != 1479341780
      || a2[1] != *(_DWORD *)&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a.Data2
      || a2[2] != *(_DWORD *)GUID_582cf6d4_faf0_48a9_9bce_56211d58880a.Data4
      || a2[3] != *(_DWORD *)&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a.Data4[4] )
    {
      a1 = v4 + 8;
      if ( *a2 != -1832215091
        || a2[1] != *(_DWORD *)&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9.Data2
        || a2[2] != *(_DWORD *)GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9.Data4
        || a2[3] != *(_DWORD *)&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9.Data4[4] )
      {
        return (unsigned int)-2147467262;
      }
    }
    goto LABEL_18;
  }
  if ( a2[1] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_10;
  }
  *a3 = a1;
LABEL_19:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return v3;
}
