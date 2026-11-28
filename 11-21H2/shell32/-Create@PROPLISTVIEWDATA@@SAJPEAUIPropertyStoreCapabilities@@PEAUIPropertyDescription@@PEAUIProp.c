/*
 * XREFs of ?Create@PROPLISTVIEWDATA@@SAJPEAUIPropertyStoreCapabilities@@PEAUIPropertyDescription@@PEAUIPropertyValue@@PEAPEAU1@@Z @ 0x1803A42D8
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x1803A4EE4 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall PROPLISTVIEWDATA::Create(
        struct IPropertyStoreCapabilities *a1,
        IUnknown *a2,
        IUnknown *a3,
        IUnknown ***a4)
{
  int v8; // esi
  IUnknown **v9; // rbx
  char v10; // cl
  bool v11; // al
  bool v12; // al
  __int64 v13; // rax
  IUnknown **ppunk; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-48h] BYREF
  int v17; // [rsp+40h] [rbp-40h] BYREF
  IID rclsid; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x30uLL, (void **)&ppunk);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = ppunk;
  IUnknown_Set(ppunk, a2);
  IUnknown_Set(v9 + 2, a3);
  *((_BYTE *)v9 + 40) = 0;
  ((void (__fastcall *)(IUnknown *, __int64, int *))a2->lpVtbl[2].Release)(a2, 514LL, &v17);
  v10 = v17 & 2;
  *((_BYTE *)v9 + 41) = (v17 & 2) != 0;
  if ( (v10 & 2) != 0 )
  {
    v12 = (v17 & 0x200) != 0;
    goto LABEL_6;
  }
  if ( ((int (__fastcall *)(IUnknown *, _BYTE *))a2->lpVtbl[1].QueryInterface)(a2, v19) >= 0 )
  {
    v11 = ((unsigned int (__fastcall *)(struct IPropertyStoreCapabilities *, _BYTE *))a1->lpVtbl->IsPropertyWritable)(
            a1,
            v19) != 0;
    *((_BYTE *)v9 + 41) = v11;
    v12 = !v11;
LABEL_6:
    *((_BYTE *)v9 + 42) = v12;
  }
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &punk);
  if ( v8 >= 0 )
  {
    IUnknown_Set(v9 + 1, punk);
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, IID *))punk->lpVtbl[1].QueryInterface)(punk, 0LL, &rclsid) >= 0 )
    {
      v13 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v13 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v13 && CoCreateInstance(&rclsid, 0LL, 1u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, (LPVOID *)&ppunk) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown **, IUnknown *, _QWORD))(*ppunk)[3].lpVtbl)(ppunk, punk, 0LL) >= 0 )
          ((void (__fastcall *)(IUnknown **, GUID *, IUnknown **))(*ppunk)->lpVtbl)(
            ppunk,
            &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
            v9 + 4);
        ((void (__fastcall *)(IUnknown **))(*ppunk)[2].lpVtbl)(ppunk);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  *a4 = v9;
  return (unsigned int)v8;
}
