/*
 * XREFs of ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1804D1AF0
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465028 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465358 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x180466664 (-SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180467CB0 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802CE290 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1804D2080 (-ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociat.c)
 *     ?ReadDefaultAssociationsVersion@@YAJPEAUIXmlReader@@PEAK@Z @ 0x1804D22C4 (-ReadDefaultAssociationsVersion@@YAJPEAUIXmlReader@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LoadDefaultAssociationsXml(__int64 a1, __int64 a2, unsigned int *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  HRESULT DefaultAssociationsVersion; // eax
  int v10; // ebx
  __int64 v11; // rdx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-18h] BYREF
  int v14; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         a2,
         2uLL);
  v6 = v5;
  v7 = 0;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
  DefaultAssociationsVersion = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v10 = DefaultAssociationsVersion;
  if ( DefaultAssociationsVersion >= 0 )
  {
    DefaultAssociationsVersion = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(
                                   ppvObject,
                                   a1);
    v10 = DefaultAssociationsVersion;
    if ( DefaultAssociationsVersion >= 0 )
    {
      do
      {
        DefaultAssociationsVersion = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(
                                       ppvObject,
                                       &v14);
        v10 = DefaultAssociationsVersion;
        if ( DefaultAssociationsVersion < 0 )
        {
          v11 = 142LL;
          goto LABEL_19;
        }
      }
      while ( v14 != 1 );
      DefaultAssociationsVersion = (*(__int64 (__fastcall **)(void *, LPCWCH *, _QWORD))(*(_QWORD *)ppvObject + 112LL))(
                                     ppvObject,
                                     &lpString1,
                                     0LL);
      v10 = DefaultAssociationsVersion;
      if ( DefaultAssociationsVersion < 0 )
      {
        v11 = 147LL;
        goto LABEL_19;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"DefaultAssociations", -1, 1) != 2 )
      {
        v10 = -2147418113;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x95,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
          (const char *)0x8000FFFFLL,
          (int)"Unexpected element: %ws",
          (const char *)lpString1);
        goto LABEL_20;
      }
      if ( a3 )
      {
        DefaultAssociationsVersion = ReadDefaultAssociationsVersion((struct IXmlReader *)ppvObject, a3);
        v10 = DefaultAssociationsVersion;
        if ( DefaultAssociationsVersion < 0 )
        {
          v11 = 153LL;
          goto LABEL_19;
        }
      }
      DefaultAssociationsVersion = ReadDefaultAssociationsElement((struct IXmlReader *)ppvObject);
      v10 = DefaultAssociationsVersion;
      if ( DefaultAssociationsVersion < 0 )
      {
        v11 = 156LL;
        goto LABEL_19;
      }
      goto LABEL_21;
    }
    v11 = 136LL;
  }
  else
  {
    v11 = 135LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
    (const char *)(unsigned int)DefaultAssociationsVersion);
LABEL_20:
  v7 = v10;
LABEL_21:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
  return v7;
}
