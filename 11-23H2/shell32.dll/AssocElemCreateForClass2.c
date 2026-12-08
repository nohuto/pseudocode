/*
 * XREFs of ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AssocCreateElement
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AssocElemCreateForClass2(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a5 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v9 = AssocCreateElement(a1, (__int64)&GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v14);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 113LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\AssociationHelpers.h",
      (const char *)(unsigned int)v9);
    goto LABEL_5;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 114LL;
    goto LABEL_10;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v14 + 40LL))(v14, a2);
  if ( v11 < 0 )
  {
    v10 = v11;
    goto LABEL_5;
  }
  v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v14)(v14, a4, a5);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 116LL;
    goto LABEL_10;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v10;
}
