/*
 * XREFs of ?OnGetItemCategory@CMultiValueCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x1802DB130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18019EAF4 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x1802DC360 (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 */

__int64 __fastcall CMultiValueCategorizer::OnGetItemCategory(
        CMultiValueCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT inited; // ebx
  signed int v7; // esi
  void *v9; // [rsp+30h] [rbp-D0h] BYREF
  ULONG cElems; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v11; // [rsp+3Ch] [rbp-C4h] BYREF
  PROPVARIANT propvarSingle; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT ppropvarVector; // [rsp+58h] [rbp-A8h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszText[1024]; // [rsp+90h] [rbp-70h] BYREF

  a4->vt = 19;
  a4->lVal = -10;
  inited = (*(__int64 (__fastcall **)(struct ICategorizableItem *, char *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
             a2,
             (char *)this + 24,
             &pvar);
  if ( inited >= 0 )
  {
    inited = CMultipleValues_CreateInstance(&pvar, &PKEY_Null, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v9);
    if ( inited < 0 )
    {
LABEL_23:
      PropVariantClear(&pvar);
      return (unsigned int)inited;
    }
    inited = (*(__int64 (__fastcall **)(void *, ULONG *))(*(_QWORD *)v9 + 96LL))(v9, &cElems);
    if ( inited >= 0 )
    {
      if ( cElems )
      {
        inited = InitPropVariantFromUInt32Vector(0LL, cElems, a4);
        if ( inited >= 0 )
        {
          a4->lVal = 0;
          v7 = 0;
          do
          {
            if ( v7 >= (int)cElems )
              break;
            inited = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v9 + 88LL))(
                       v9,
                       (unsigned int)v7,
                       &propvarSingle);
            if ( inited >= 0 )
            {
              inited = InitPropVariantVectorFromPropVariant(&propvarSingle, &ppropvarVector);
              if ( inited >= 0 )
              {
                inited = PSFormatForDisplay(
                           (const PROPERTYKEY *const)((char *)this + 24),
                           &ppropvarVector,
                           PDFF_DEFAULT,
                           pwszText,
                           0x400u);
                if ( ((inited + 0x80000000) & 0x80000000) != 0 || inited == -2147024774 )
                {
                  if ( pwszText[0] )
                  {
                    inited = CDetailCategorizer::_AddCategory(this, pwszText, &propvarSingle, &v11);
                    if ( inited >= 0 )
                      *(_DWORD *)&a4->bstrblobVal.pData[4 * a4->lVal++] = v11;
                  }
                }
                PropVariantClear(&ppropvarVector);
              }
              PropVariantClear(&propvarSingle);
            }
            ++v7;
          }
          while ( inited >= 0 );
          if ( !a4->lVal )
          {
            inited = -2147467259;
LABEL_21:
            PropVariantClear(a4);
            goto LABEL_22;
          }
          if ( inited < 0 )
            goto LABEL_21;
        }
      }
    }
LABEL_22:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    goto LABEL_23;
  }
  return (unsigned int)inited;
}
