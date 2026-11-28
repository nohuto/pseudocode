/*
 * XREFs of ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x1800FD624
 * Callers:
 *     ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x1800FD5A0 (-ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFontPropertyStg::_ReadProp(
        CFontPropertyStg *this,
        const struct tagPROPSPEC *a2,
        struct tagPROPVARIANT *a3)
{
  PROPID propid; // edx
  __int128 v5; // xmm0
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rax

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*(_QWORD *)(*((_QWORD *)this + 3) + 32LL) )
    return 2147500037LL;
  propid = a2->propid;
  v5 = *(_OWORD *)*((_QWORD *)this + 2);
  a3->vt = 8;
  if ( propid == 2 )
  {
    v7 = v5 - *(_QWORD *)&PKEY_Title.fmtid.Data1;
    if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Title.fmtid.Data1 )
      v7 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Title.fmtid.Data4;
    if ( !v7 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, struct tagPROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL)
                                                                          + 16LL))(
                 *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                 a3);
      goto LABEL_12;
    }
  }
  else if ( propid == 11 )
  {
    v13 = v5 - *(_QWORD *)&PKEY_Copyright.fmtid.Data1;
    if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Copyright.fmtid.Data1 )
      v13 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Copyright.fmtid.Data4;
    if ( !v13 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL) + 24LL))(
                 *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                 &a3->ulVal);
      goto LABEL_12;
    }
  }
  if ( propid == 4 )
  {
    v8 = v5 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
    if ( (_QWORD)v5 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
      v8 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
    if ( !v8 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL) + 32LL))(
                 *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                 &a3->ulVal);
      goto LABEL_12;
    }
  }
  if ( propid == 2 )
  {
    v9 = v5 - PKEY_Fonts_FontEmbeddability;
    if ( (_QWORD)v5 == PKEY_Fonts_FontEmbeddability )
      v9 = *((_QWORD *)&v5 + 1) + 0x150991D7EE64EC78LL;
    if ( !v9 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL) + 40LL))(
                 *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                 &a3->ulVal);
      goto LABEL_12;
    }
  }
  switch ( propid )
  {
    case 4u:
      v14 = v5 - *(_QWORD *)&PKEY_Author.fmtid.Data1;
      if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Author.fmtid.Data1 )
        v14 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Author.fmtid.Data4;
      if ( v14 )
        break;
      result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL) + 48LL))(
                 *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                 &a3->ulVal);
      goto LABEL_12;
    case 0xFu:
      v15 = v5 - *(_QWORD *)&PKEY_Company.fmtid.Data1;
      if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Company.fmtid.Data1 )
        v15 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Company.fmtid.Data4;
      if ( v15 )
        break;
      result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL) + 56LL))(
                 *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                 &a3->ulVal);
LABEL_12:
      if ( !(_DWORD)result )
        return result;
      goto LABEL_13;
    case 3u:
      v10 = v5 - *(_QWORD *)&PKEY_FileDescription.fmtid.Data1;
      if ( (_QWORD)v5 == *(_QWORD *)&PKEY_FileDescription.fmtid.Data1 )
        v10 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_FileDescription.fmtid.Data4;
      if ( !v10 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL) + 64LL))(
                   *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                   &a3->ulVal);
        goto LABEL_12;
      }
      v11 = v5 - *(_QWORD *)&PKEY_DRM_Description.fmtid.Data1;
      if ( (_QWORD)v5 == *(_QWORD *)&PKEY_DRM_Description.fmtid.Data1 )
        v11 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_DRM_Description.fmtid.Data4;
      if ( !v11 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL) + 72LL))(
                   *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                   &a3->ulVal);
        goto LABEL_12;
      }
      break;
    case 9u:
      v12 = v5 - *(_QWORD *)&PKEY_Trademarks.fmtid.Data1;
      if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Trademarks.fmtid.Data1 )
        v12 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Trademarks.fmtid.Data4;
      if ( !v12 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL) + 80LL))(
                   *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                   &a3->ulVal);
        goto LABEL_12;
      }
      break;
  }
  result = 2147500037LL;
LABEL_13:
  a3->vt = 0;
  return result;
}
