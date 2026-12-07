/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z
 * Callers:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAJPEBUtagPROPVARIANT@@PEAH@Z
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z
 *     __security_check_cookie
 *     DSA_InsertItem
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  int inited; // ebx
  ULONG ElementCount; // r15d
  ULONG i; // esi
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-48h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( CDSA_Base<GROUP_ITEM_ENTRY>::Create(a2, ElementCount) )
    {
      inited = 0;
      for ( i = 0; i < ElementCount; ++i )
      {
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, i, &ppropvar);
        if ( inited >= 0 )
        {
          inited = CDSA_Base<tagPROPVARIANT>::AppendItem(a2, &ppropvar);
          if ( inited < 0 )
          {
            goto LABEL_14;
          }
        }
        if ( inited < 0 )
        {
          return (unsigned int)inited;
        }
      }
    }
  }
  else
  {
    inited = -2147024882;
    if ( CDSA_Base<GROUP_ITEM_ENTRY>::Create(a2, 5) )
    {
      inited = 0;
      if ( pvarSrc->vt >= 2u )
      {
        inited = PropVariantCopy(&ppropvar, pvarSrc);
        if ( inited >= 0 )
        {
          inited = DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar);
          if ( inited >= 0 )
          {
            ppropvar.vt = 0;
          }
LABEL_14:
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
