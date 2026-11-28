/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EBD50
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EBE50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801EBE50.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EBE70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801EBE70.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::QueryInterface(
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
    if ( *a2 == 1372073482
      && a2[1] == *(_DWORD *)&GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4.Data2
      && a2[2] == *(_DWORD *)GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4.Data4
      && a2[3] == *(_DWORD *)&GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4.Data4[4] )
    {
LABEL_18:
      *a3 = a1;
      a1 = *a3;
      goto LABEL_19;
    }
LABEL_10:
    v4 = a1 + 8;
    a1 += 8LL;
    if ( *a2 != -1653799209
      || a2[1] != *(_DWORD *)&GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5.Data2
      || a2[2] != *(_DWORD *)GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5.Data4
      || a2[3] != *(_DWORD *)&GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5.Data4[4] )
    {
      a1 = v4 + 8;
      if ( *a2 != 2090673846
        || a2[1] != *(_DWORD *)&GUID_7c9d26b6_c493_49b3_b66a_80bef106286b.Data2
        || a2[2] != *(_DWORD *)GUID_7c9d26b6_c493_49b3_b66a_80bef106286b.Data4
        || a2[3] != *(_DWORD *)&GUID_7c9d26b6_c493_49b3_b66a_80bef106286b.Data4[4] )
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
