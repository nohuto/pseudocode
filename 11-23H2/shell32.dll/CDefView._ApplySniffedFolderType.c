/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AEAAXXZ
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

void __fastcall CDefView::_ApplySniffedFolderType(CDefView *this)
{
  bool v1; // zf
  _QWORD *v2; // rdi
  __int128 v3; // xmm0
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp-9h] BYREF
  GUID pguid; // [rsp+40h] [rbp-1h] BYREF
  __int128 v11; // [rsp+50h] [rbp+Fh] BYREF
  __int128 v12; // [rsp+60h] [rbp+1Fh] BYREF
  PROPVARIANT propvar; // [rsp+70h] [rbp+2Fh] BYREF

  v1 = *((_BYTE *)this + 496) == 0;
  v2 = (_QWORD *)((char *)this + 480);
  v3 = *((_OWORD *)this + 30);
  *((_DWORD *)this + 125) = 1;
  v12 = v3;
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
          {
            (*(void (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v6 + 24LL))(v6, 95LL, &pguid);
          }
          v7 = *((_QWORD *)this + 113);
          v11 = *(_OWORD *)v2;
          if ( v7
            && (*(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v7 + 24LL))(v7, 94LL, 0LL, &v11) >= 0
            && !IsEqualGUID(v2, &v11) )
          {
            v8 = *((_QWORD *)this + 169);
            *(_OWORD *)v2 = v11;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 296LL))(v8);
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  if ( !IsEqualGUID(v2, &v12) || !*((_DWORD *)this + 127) )
  {
    CDefView::_FireFolderTypeKnownEvent(this);
  }
}
