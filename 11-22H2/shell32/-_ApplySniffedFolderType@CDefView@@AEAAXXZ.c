/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18007A4F0
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x18007777C (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18007A64C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800747C4 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ApplySniffedFolderType(CDefView *this)
{
  bool v1; // zf
  GUID *v2; // rdi
  GUID v3; // xmm0
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp-9h] BYREF
  GUID pguid; // [rsp+40h] [rbp-1h] BYREF
  GUID v11; // [rsp+50h] [rbp+Fh] BYREF
  GUID rguid2; // [rsp+60h] [rbp+1Fh] BYREF
  PROPVARIANT propvar; // [rsp+70h] [rbp+2Fh] BYREF

  v1 = *((_BYTE *)this + 496) == 0;
  v2 = (GUID *)((char *)this + 480);
  v3 = (GUID)*((_OWORD *)this + 30);
  *((_DWORD *)this + 125) = 1;
  rguid2 = v3;
  if ( v1 )
  {
    v5 = *((_QWORD *)this + 160);
    if ( v5 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v5 + 72LL))(
             v5,
             0LL,
             &PKEY_FolderType,
             &propvar,
             &v9) >= 0 )
      {
        if ( v9
          && PropVariantToGUID(&propvar, &pguid) >= 0
          && !IsEqualGUID(&pguid, &FOLDERTYPEID_Generic)
          && !IsEqualGUID(&pguid, &FOLDERTYPEID_Invalid) )
        {
          *((_BYTE *)this + 496) = 1;
          v6 = *((_QWORD *)this + 113);
          if ( v6 )
            (*(void (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v6 + 24LL))(v6, 95LL, &pguid);
          v7 = *((_QWORD *)this + 113);
          v11 = *v2;
          if ( v7
            && (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *))(*(_QWORD *)v7 + 24LL))(v7, 94LL, 0LL, &v11) >= 0
            && !IsEqualGUID(v2, &v11) )
          {
            v8 = *((_QWORD *)this + 169);
            *v2 = v11;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 296LL))(v8);
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  if ( !IsEqualGUID(v2, &rguid2) || !*((_DWORD *)this + 127) )
    CDefView::_FireFolderTypeKnownEvent(this);
}
