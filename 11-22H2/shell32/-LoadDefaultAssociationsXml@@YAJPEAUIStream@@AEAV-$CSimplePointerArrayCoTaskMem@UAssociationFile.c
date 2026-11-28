/*
 * XREFs of ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x180557BB8
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ECFD8 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ED368 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x1804EEA28 (-SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x1804EFFFC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF0FC (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180326FD0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x180558144 (-ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociat.c)
 *     ?ReadDefaultAssociationsVersion@@YAJPEAUIXmlReader@@PEAK@Z @ 0x1805583B0 (-ReadDefaultAssociationsVersion@@YAJPEAUIXmlReader@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LoadDefaultAssociationsXml(__int64 a1, __int64 a2, unsigned int *a3)
{
  int v5; // eax
  int v6; // ebx
  HRESULT DefaultAssociationsVersion; // eax
  __int64 v8; // rdx
  unsigned __int64 v10; // r9
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         a2,
         2uLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppvObject = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
    DefaultAssociationsVersion = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    v6 = DefaultAssociationsVersion;
    if ( DefaultAssociationsVersion >= 0 )
    {
      DefaultAssociationsVersion = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(
                                     ppvObject,
                                     a1);
      v6 = DefaultAssociationsVersion;
      if ( DefaultAssociationsVersion >= 0 )
      {
        do
        {
          v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v13);
          if ( v6 < 0 )
          {
            v10 = (unsigned int)v6;
            v8 = 142LL;
            goto LABEL_21;
          }
        }
        while ( v13 != 1 );
        DefaultAssociationsVersion = (*(__int64 (__fastcall **)(void *, LPCWCH *, _QWORD))(*(_QWORD *)ppvObject + 112LL))(
                                       ppvObject,
                                       &lpString1,
                                       0LL);
        v6 = DefaultAssociationsVersion;
        if ( DefaultAssociationsVersion < 0 )
        {
          v8 = 147LL;
        }
        else
        {
          if ( CompareStringOrdinal(lpString1, -1, L"DefaultAssociations", -1, 1) != 2 )
          {
            v6 = -2147418113;
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x95,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
              (const char *)0x8000FFFFLL,
              (int)"Unexpected element: %ws",
              (const char *)lpString1);
            goto LABEL_22;
          }
          if ( a3 )
          {
            DefaultAssociationsVersion = ReadDefaultAssociationsVersion((struct IXmlReader *)ppvObject, a3);
            v6 = DefaultAssociationsVersion;
            if ( DefaultAssociationsVersion < 0 )
            {
              v8 = 153LL;
              goto LABEL_19;
            }
          }
          DefaultAssociationsVersion = ReadDefaultAssociationsElement((struct IXmlReader *)ppvObject);
          v6 = DefaultAssociationsVersion;
          if ( DefaultAssociationsVersion >= 0 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
            return 0LL;
          }
          v8 = 156LL;
        }
      }
      else
      {
        v8 = 136LL;
      }
    }
    else
    {
      v8 = 135LL;
    }
LABEL_19:
    v10 = (unsigned int)DefaultAssociationsVersion;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)v10);
LABEL_22:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v5);
  }
  return (unsigned int)v6;
}
