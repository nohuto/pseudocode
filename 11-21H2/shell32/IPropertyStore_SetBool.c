/*
 * XREFs of IPropertyStore_SetBool @ 0x18059E9A0
 * Callers:
 *     ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803B2380 (-QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x1803B2F2C (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1805781DC (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805789B0 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x180580B38 (-SetLocationSupported@@YAJPEAUILocationDescription@@H@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_SetBool(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // ax
  _WORD v5[20]; // [rsp+20h] [rbp-28h] BYREF

  v5[0] = 11;
  v3 = 0;
  if ( a3 )
    v3 = -1;
  v5[4] = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, _WORD *))(*(_QWORD *)a1 + 48LL))(a1, a2, v5);
}
