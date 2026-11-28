/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1801EB908
 * Callers:
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801E6320 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x1801E8F90 (-GetCount@CMultipleValues@@UEAAJPEAH@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x1801E9940 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x1801EA1D0 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 * Callees:
 *     DSA_Create @ 0x1801F1C70 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1801F1EF0 (DSA_InsertItem.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  HRESULT inited; // ebx
  ULONG ElementCount; // r15d
  HDSA v6; // rax
  ULONG i; // ebp
  HDSA v8; // rax
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    v6 = g_pfn_DSA_Create(24, ElementCount);
    *a2 = v6;
    if ( v6 )
    {
      inited = 0;
      for ( i = 0; i < ElementCount; ++i )
      {
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, i, &ppropvar);
        if ( inited >= 0 )
        {
          if ( DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar) == -1 )
          {
            inited = -2147024882;
            goto LABEL_16;
          }
          inited = 0;
        }
        if ( inited < 0 )
          return (unsigned int)inited;
      }
    }
  }
  else
  {
    inited = -2147024882;
    v8 = g_pfn_DSA_Create(24, 5);
    *a2 = v8;
    if ( v8 )
    {
      inited = 0;
      if ( pvarSrc->vt >= 2u )
      {
        inited = PropVariantCopy(&ppropvar, pvarSrc);
        if ( inited >= 0 )
        {
          inited = DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar);
          if ( inited >= 0 )
            ppropvar.vt = 0;
LABEL_16:
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
