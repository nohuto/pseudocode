/*
 * XREFs of ?ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z @ 0x1804D1D04
 * Callers:
 *     ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1804D2080 (-ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802CE290 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall ReadAssociationElement(struct IXmlReader *a1, struct AssociationFileElement *a2)
{
  char *v2; // r14
  char *v3; // r15
  char *v4; // r12
  int v7; // ebx
  __int64 v8; // rdx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH v11; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v2 = (char *)a2 + 1040;
  v3 = (char *)a2 + 1124;
  *(_WORD *)a2 = 0;
  v4 = (char *)a2 + 1906;
  *((_WORD *)a2 + 260) = 0;
  *((_WORD *)a2 + 520) = 0;
  *((_DWORD *)a2 + 280) = 0;
  *((_WORD *)a2 + 562) = 0;
  *((_BYTE *)a2 + 1904) = 0;
  *((_WORD *)a2 + 953) = 0;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToFirstAttribute)(a1) )
  {
LABEL_22:
    if ( *(_WORD *)a2 && *(_WORD *)v2 )
      return 0LL;
    v7 = -2147418113;
    v8 = 68LL;
  }
  else
  {
    while ( 1 )
    {
      v7 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
             a1,
             &lpString1,
             0LL);
      if ( v7 < 0 )
        break;
      v7 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetValue)(a1, &v11, 0LL);
      if ( v7 < 0 )
      {
        v8 = 32LL;
        goto LABEL_29;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"Identifier", -1, 1) == 2 )
      {
        v7 = StringCchCopyW((char *)a2, 260LL, (char *)v11);
        if ( v7 < 0 )
        {
          v8 = 35LL;
          goto LABEL_29;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"ProgId", -1, 1) == 2 )
      {
        v7 = StringCchCopyW(v2, 39LL, (char *)v11);
        if ( v7 < 0 )
        {
          v8 = 39LL;
          goto LABEL_29;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"NewBrowserProgId", -1, 1) == 2 )
      {
        v7 = StringCchCopyW(v4, 39LL, (char *)v11);
        if ( v7 < 0 )
        {
          v8 = 43LL;
          goto LABEL_29;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"OverwriteOnVersionMax", -1, 1) == 2 )
      {
        *((_DWORD *)a2 + 280) = _o__wtoi(v11);
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"OverwriteIfProgIdIs", -1, 1) == 2 )
      {
        v7 = StringCchCopyW(v3, 390LL, (char *)v11);
        if ( v7 < 0 )
        {
          v8 = 51LL;
          goto LABEL_29;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"Suggested", -1, 1) == 2 )
      {
        *((_BYTE *)a2 + 1904) = CompareStringOrdinal(v11, -1, L"true", -1, 1) == 2;
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"ApplicationName", -1, 1) != 2 )
      {
        v7 = -2147418113;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x3D,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
          (const char *)0x8000FFFFLL,
          (int)"Unexpected attribute: %ws",
          (const char *)lpString1);
        return (unsigned int)v7;
      }
      if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToNextAttribute)(a1) )
        goto LABEL_22;
    }
    v8 = 31LL;
  }
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
