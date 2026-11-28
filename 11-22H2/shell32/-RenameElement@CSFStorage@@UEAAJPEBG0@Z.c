/*
 * XREFs of ?RenameElement@CSFStorage@@UEAAJPEBG0@Z @ 0x1805A4680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1805A4E10 (-_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CSFStorage::RenameElement(CSFStorage *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char *v3; // rdi
  int v5; // ebx
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v3 = (char *)this - 8;
  v5 = CSFStorage::_ParseAndVerify((CSFStorage *)((char *)this - 8), a2, 0LL, (struct _ITEMID_CHILD **)&pv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(char *, _QWORD, LPVOID, const unsigned __int16 *, int, _QWORD))(*(_QWORD *)v3 + 96LL))(
           v3,
           0LL,
           pv,
           a3,
           0x8000,
           0LL);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
