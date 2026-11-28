/*
 * XREFs of ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x180558144
 * Callers:
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x180557BB8 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF0FC (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180326FD0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z @ 0x180557DC8 (-ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z.c)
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
  __int64 v11; // rdx
  _QWORD *v12; // rax
  void *v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  void *v17; // [rsp+38h] [rbp-38h] BYREF
  char v18; // [rsp+40h] [rbp-30h]
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a1->lpVtbl->Read)(a1, &v21);
        if ( v4 < 0 )
        {
          v16 = 78LL;
          goto LABEL_27;
        }
        if ( v21 == 1 )
          break;
        if ( v21 == 15 )
          return 0LL;
      }
      v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
             a1,
             &lpString1,
             0LL);
      if ( v4 < 0 )
      {
        v16 = 83LL;
LABEL_27:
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
      {
        v14 = (unsigned int)v4;
        v15 = 88LL;
        goto LABEL_23;
      }
      AssociationElement = ReadAssociationElement(a1, (struct AssociationFileElement *)pv);
      v4 = AssociationElement;
      if ( AssociationElement < 0 )
      {
        v14 = (unsigned int)AssociationElement;
        v15 = 89LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
          (const char *)v14);
        wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
        return (unsigned int)v4;
      }
      v9 = pv;
      v4 = 0;
      v10 = a2[1];
      if ( v10 == a2[3] )
      {
        v4 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               (__int64)a2,
               v10 + 1);
        if ( v4 < 0 )
          break;
      }
      v11 = a2[1];
      a2[1] = v11 + 1;
      v12 = (_QWORD *)(*a2 + 8 * v11);
      if ( v12 )
      {
        *v12 = v9;
        break;
      }
    }
  }
  while ( v4 >= 0 );
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5A,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
    (const char *)(unsigned int)v4);
  v13 = pv;
  pv = 0LL;
  if ( v13 )
    CoTaskMemFree(v13);
  return (unsigned int)v4;
}
