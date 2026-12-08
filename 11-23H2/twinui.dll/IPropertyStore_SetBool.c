/*
 * XREFs of IPropertyStore_SetBool
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IPropertyStore_SetBool(struct IPropertyStore *a1, __int64 a2, int a3)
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
  return ((__int64 (__fastcall *)(struct IPropertyStore *, __int64, _WORD *))a1->lpVtbl->SetValue)(a1, a2, v5);
}
