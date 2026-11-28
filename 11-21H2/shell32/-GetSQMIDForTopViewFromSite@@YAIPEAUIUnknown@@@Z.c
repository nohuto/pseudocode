/*
 * XREFs of ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x1804BB820
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180232210 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C5600 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x18059CA38 (-GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z.c)
 */

__int64 __fastcall GetSQMIDForTopViewFromSite(struct IUnknown *a1)
{
  unsigned int SQMIDForTopView; // ebx
  const struct TOPVIEWKEY *v2; // rdx
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v7[32]; // [rsp+48h] [rbp-30h] BYREF

  SQMIDForTopView = -1;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    if ( SHGetItemFromObject((IUnknown *)ppvOut, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFViewObject,
             &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
             &v4) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v7) >= 0 )
          SQMIDForTopView = SQM::GetSQMIDForTopView((SQM *)v7, v2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return SQMIDForTopView;
}
