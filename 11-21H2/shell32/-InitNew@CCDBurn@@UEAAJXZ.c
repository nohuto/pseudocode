/*
 * XREFs of ?InitNew@CCDBurn@@UEAAJXZ @ 0x1801FDA70
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x1801FBC40 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1801FDC30 (-InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Load@CCDBurn@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1801FDD40 (-Load@CCDBurn@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1802040F0 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180201B60 (-_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurn::InitNew(IUnknown **this, const struct _GUID *a2)
{
  int DefaultPropBag; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  DefaultPropBag = CCDBurn::_CreateDefaultPropBag((CCDBurn *)(this - 9), a2, (void **)&punk);
  if ( DefaultPropBag >= 0 )
  {
    IUnknown_Set(this + 77, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)DefaultPropBag;
}
