/*
 * XREFs of ?ReadDefaultAssociationsVersion@@YAJPEAUIXmlReader@@PEAK@Z @ 0x1804D22C4
 * Callers:
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1804D1AF0 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ReadDefaultAssociationsVersion(struct IXmlReader *a1, unsigned int *a2)
{
  int i; // eax
  int v5; // esi
  __int64 v7; // rdx
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 )
  {
    *a2 = -1;
    for ( i = ((__int64 (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToFirstAttribute)(a1);
          ;
          i = ((__int64 (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToNextAttribute)(a1) )
    {
      if ( i )
        return 0LL;
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
             a1,
             &lpString1,
             0LL);
      if ( v5 < 0 )
        break;
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, __int64 *, _QWORD))a1->lpVtbl->GetValue)(a1, &v9, 0LL);
      if ( v5 < 0 )
      {
        v7 = 117LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"Version", -1, 1) == 2 )
      {
        *a2 = _o__wtoi(v9);
        return 0LL;
      }
    }
    v7 = 116LL;
    goto LABEL_12;
  }
  return 0LL;
}
