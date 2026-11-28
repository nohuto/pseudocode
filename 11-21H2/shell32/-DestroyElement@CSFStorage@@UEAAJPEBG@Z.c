/*
 * XREFs of ?DestroyElement@CSFStorage@@UEAAJPEBG@Z @ 0x18050BF40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18050CAA0 (-_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CSFStorage::DestroyElement(CSFStorage *this, const unsigned __int16 *a2)
{
  char *v2; // rdi
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 8;
  v3 = CSFStorage::_ParseAndVerify((CSFStorage *)((char *)this - 8), a2, 0LL, (struct _ITEMID_CHILD **)&pv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(char *, LPVOID))(*(_QWORD *)v2 + 160LL))(v2, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
