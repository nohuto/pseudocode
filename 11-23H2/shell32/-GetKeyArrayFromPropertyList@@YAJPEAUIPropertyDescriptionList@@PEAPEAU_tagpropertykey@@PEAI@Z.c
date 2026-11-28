/*
 * XREFs of ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x180281890
 * Callers:
 *     ?LoadPrefetchedProperties@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUIPropertyKeyStore@@@Z @ 0x1802838AC (-LoadPrefetchedProperties@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUIPropertyKeyStore@@@.c)
 *     SHAddDefaultProperties @ 0x1803359F0 (SHAddDefaultProperties.c)
 *     SHAddDefaultPropertiesByExt @ 0x180335B50 (SHAddDefaultPropertiesByExt.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180511278 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x1805150E4 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetKeyArrayFromPropertyList(
        struct IPropertyDescriptionList *a1,
        struct _tagpropertykey **a2,
        unsigned int *a3)
{
  int v6; // ebx
  struct _tagpropertykey *v7; // rsi
  __int64 v8; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  void *v11; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, void **))a1->lpVtbl->GetCount)(a1, &v11);
  if ( v6 >= 0 )
  {
    hMem = 0LL;
    if ( is_mul_ok((unsigned int)v11, 0x14uLL) )
    {
      v6 = CTLocalAllocPolicy::Alloc((void *)(unsigned int)v11, 64, 20LL * (unsigned int)v11, &hMem);
      if ( v6 >= 0 )
      {
        v7 = (struct _tagpropertykey *)hMem;
        v8 = 0LL;
        while ( (unsigned int)v8 < (unsigned int)v11 )
        {
          v6 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, HLOCAL *))a1->lpVtbl->GetAt)(
                 a1,
                 (unsigned int)v8,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &hMem);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(HLOCAL, struct _tagpropertykey *))(*(_QWORD *)hMem + 24LL))(hMem, &v7[v8]);
            (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
          }
          v8 = (unsigned int)(v8 + 1);
          if ( v6 < 0 )
            goto LABEL_11;
        }
        *a3 = (unsigned int)v11;
        *a2 = v7;
        v7 = 0LL;
LABEL_11:
        LocalFree(v7);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v6;
}
