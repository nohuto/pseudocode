/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800A4C6C
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800A46E8 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800BB870 (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800B7924 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ApplySniffedFolderType(CDefView *this)
{
  bool v1; // zf
  __int128 v3; // xmm0
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-9h] BYREF
  GUID pguid; // [rsp+38h] [rbp-1h] BYREF
  __int128 v13; // [rsp+48h] [rbp+Fh] BYREF
  __int128 v14; // [rsp+58h] [rbp+1Fh]
  PROPVARIANT propvar; // [rsp+68h] [rbp+2Fh] BYREF

  v1 = *((_BYTE *)this + 440) == 0;
  v3 = *(_OWORD *)((char *)this + 424);
  *((_DWORD *)this + 111) = 1;
  v14 = v3;
  if ( v1 )
  {
    v4 = *((_QWORD *)this + 157);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
             v4,
             0LL,
             &PKEY_FolderType,
             &propvar,
             &v11) >= 0 )
      {
        if ( v11 && PropVariantToGUID(&propvar, &pguid) >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
          if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
            v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
          if ( v5 )
          {
            v7 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
            if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
              v7 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
            if ( v7 )
            {
              *((_BYTE *)this + 440) = 1;
              v8 = *((_QWORD *)this + 106);
              if ( v8 )
              {
                (*(void (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v8 + 24LL))(v8, 95LL, &pguid);
                v8 = *((_QWORD *)this + 106);
              }
              v13 = *(_OWORD *)((char *)this + 424);
              if ( v8
                && (*(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v8 + 24LL))(
                     v8,
                     94LL,
                     0LL,
                     &v13) >= 0 )
              {
                v9 = *((_QWORD *)this + 53) - v13;
                if ( !v9 )
                  v9 = *((_QWORD *)this + 54) - *((_QWORD *)&v13 + 1);
                if ( v9 )
                {
                  v10 = *((_QWORD *)this + 166);
                  *(_OWORD *)((char *)this + 424) = v13;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 296LL))(v10);
                }
              }
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  v6 = *((_QWORD *)this + 53) - v14;
  if ( !v6 )
    v6 = *((_QWORD *)this + 54) - *((_QWORD *)&v14 + 1);
  if ( v6 || !*((_DWORD *)this + 113) )
    CDefView::_FireFolderTypeKnownEvent(this);
}
