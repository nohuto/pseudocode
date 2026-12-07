/*
 * XREFs of IPropertyStore_SetBool
 * Callers:
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IPropertyStore_SetBool(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // ax
  _WORD v5[20]; // [rsp+20h] [rbp-28h] BYREF

  v5[0] = 11;
  v3 = 0;
  if ( a3 )
  {
    v3 = -1;
  }
  v5[4] = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, _WORD *))(*(_QWORD *)a1 + 48LL))(a1, a2, v5);
}
