/*
 * XREFs of ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CFontPropertyStg::_ReadProp(
        CFontPropertyStg *this,
        const struct tagPROPSPEC *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax
  __int128 *v5; // rax
  PROPID v6; // r8d
  __int128 v7; // xmm0
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF
  PROPID propid; // [rsp+30h] [rbp-18h]

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*(_QWORD *)(*((_QWORD *)this + 3) + 32LL) )
  {
    return 2147500037LL;
  }
  v5 = (__int128 *)*((_QWORD *)this + 2);
  propid = a2->propid;
  v6 = propid;
  v7 = *v5;
  a3->vt = 8;
  v17 = v7;
  if ( v6 == 2 )
  {
    if ( IsEqualGUID(&v17, &PKEY_Title) )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, struct tagPROPVARIANT *))(**(_QWORD **)(*(_QWORD *)(v8 + 24) + 32LL)
                                                                          + 16LL))(
                 *(_QWORD *)(*(_QWORD *)(v8 + 24) + 32LL),
                 a3);
      goto LABEL_30;
    }
  }
  else if ( v6 == 11 )
  {
    if ( IsEqualGUID(&v17, &PKEY_Copyright) )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*(_QWORD *)(v9 + 24) + 32LL) + 24LL))(
                 *(_QWORD *)(*(_QWORD *)(v9 + 24) + 32LL),
                 &a3->ulVal);
      goto LABEL_30;
    }
  }
  else if ( v6 == 4 && IsEqualGUID(&v17, &PKEY_FileVersion) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*(_QWORD *)(v10 + 24) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(v10 + 24) + 32LL),
               &a3->ulVal);
    goto LABEL_30;
  }
  if ( v6 == 2 && IsEqualGUID(&v17, PKEY_Fonts_FontEmbeddability) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*(_QWORD *)(v11 + 24) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(v11 + 24) + 32LL),
               &a3->ulVal);
    goto LABEL_30;
  }
  if ( v6 != 4 )
  {
    if ( v6 == 15 )
    {
      if ( !IsEqualGUID(&v17, &PKEY_Company) )
      {
        goto LABEL_32;
      }
      result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*(_QWORD *)(v13 + 24) + 32LL) + 56LL))(
                 *(_QWORD *)(*(_QWORD *)(v13 + 24) + 32LL),
                 &a3->ulVal);
    }
    else if ( v6 == 3 )
    {
      if ( IsEqualGUID(&v17, &PKEY_FileDescription) )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*(_QWORD *)(v14 + 24) + 32LL) + 64LL))(
                   *(_QWORD *)(*(_QWORD *)(v14 + 24) + 32LL),
                   &a3->ulVal);
      }
      else
      {
        if ( !IsEqualGUID(&v17, &PKEY_DRM_Description) )
        {
          goto LABEL_32;
        }
        result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*(_QWORD *)(v15 + 24) + 32LL) + 72LL))(
                   *(_QWORD *)(*(_QWORD *)(v15 + 24) + 32LL),
                   &a3->ulVal);
      }
    }
    else
    {
      if ( v6 != 9 || !IsEqualGUID(&v17, &PKEY_Trademarks) )
      {
        goto LABEL_32;
      }
      result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*(_QWORD *)(v16 + 24) + 32LL) + 80LL))(
                 *(_QWORD *)(*(_QWORD *)(v16 + 24) + 32LL),
                 &a3->ulVal);
    }
LABEL_30:
    if ( !(_DWORD)result )
    {
      return result;
    }
    goto LABEL_33;
  }
  if ( IsEqualGUID(&v17, &PKEY_Author) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*(_QWORD *)(v12 + 24) + 32LL) + 48LL))(
               *(_QWORD *)(*(_QWORD *)(v12 + 24) + 32LL),
               &a3->ulVal);
    goto LABEL_30;
  }
LABEL_32:
  result = 2147500037LL;
LABEL_33:
  a3->vt = 0;
  return result;
}
