/*
 * XREFs of ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1804D2080
 * Callers:
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1804D1AF0 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802CE290 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z @ 0x1804D1D04 (-ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ReadDefaultAssociationsElement(struct IXmlReader *a1, _QWORD *a2)
{
  int v4; // ebx
  void *v6; // rcx
  void *v7; // rcx
  int AssociationElement; // eax
  LPVOID v9; // r14
  __int64 v10; // rdx
  int v11; // eax
  _QWORD *v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  void *v15; // rcx
  __int64 v16; // rdx
  void *v17; // [rsp+38h] [rbp-38h] BYREF
  char v18; // [rsp+40h] [rbp-30h]
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h]
  int v21; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  while ( 1 )
  {
    while ( 1 )
    {
      v4 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a1->lpVtbl->Read)(a1, &v21);
      if ( v4 < 0 )
      {
        v16 = 78LL;
        goto LABEL_26;
      }
      if ( v21 == 1 )
        break;
      if ( v21 == 15 )
        return 0LL;
    }
    v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(a1, &lpString1, 0LL);
    if ( v4 < 0 )
    {
      v16 = 83LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    if ( CompareStringOrdinal(lpString1, -1, L"Association", -1, 1) != 2 )
    {
      v4 = -2147418113;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x55,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
        (const char *)0x8000FFFFLL,
        (int)"Unexpected element: %ws",
        (const char *)lpString1);
      return (unsigned int)v4;
    }
    pv = 0LL;
    v17 = 0LL;
    v18 = 1;
    v4 = CTCoAllocPolicy::Alloc(v6, 1, 0x7C0uLL, &v17);
    if ( v18 )
    {
      v7 = pv;
      pv = v17;
      if ( v7 )
        CoTaskMemFree(v7);
    }
    if ( v4 < 0 )
      break;
    AssociationElement = ReadAssociationElement(a1, (struct AssociationFileElement *)pv);
    v4 = AssociationElement;
    if ( AssociationElement < 0 )
    {
      v13 = (unsigned int)AssociationElement;
      v14 = 89LL;
      goto LABEL_20;
    }
    v9 = pv;
    v10 = a2[1];
    if ( v10 == a2[3] )
    {
      v11 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)a2,
              v10 + 1);
      v4 = v11;
      if ( v11 < 0 )
      {
        v13 = (unsigned int)v11;
        v14 = 90LL;
        goto LABEL_20;
      }
    }
    v12 = (_QWORD *)(*a2 + 8 * a2[1]++);
    if ( v12 )
      *v12 = v9;
  }
  v13 = (unsigned int)v4;
  v14 = 88LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
    (const char *)v13);
  v15 = pv;
  pv = 0LL;
  if ( v15 )
    CoTaskMemFree(v15);
  return (unsigned int)v4;
}
