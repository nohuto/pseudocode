/*
 * XREFs of ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z
 * Callers:
 *     AssocGetDetailsOfPropKey
 * Callees:
 *     ?UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z
 */

__int64 __fastcall StealVariantFromPropVariant(PROPVARIANT *pvar, struct tagVARIANT *a2)
{
  unsigned int vt; // r8d
  unsigned int v3; // edi
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  bool v12; // zf
  unsigned int v13; // r8d
  bool v14; // zf
  unsigned int v15; // r8d
  HRESULT v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d

  vt = pvar->vt;
  v3 = 0;
  if ( vt > 0x1011 )
  {
    if ( vt <= 0x200D )
    {
      if ( vt == 8205 )
      {
        goto LABEL_36;
      }
      v17 = vt - 8194;
      if ( !v17 )
      {
        goto LABEL_36;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        goto LABEL_36;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        goto LABEL_36;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        goto LABEL_36;
      }
      v21 = v20 - 2;
      if ( !v21 )
      {
        goto LABEL_36;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        goto LABEL_36;
      }
      v12 = v22 == 3;
      goto LABEL_34;
    }
    v15 = vt - 8208;
    v14 = v15 == 0;
    goto LABEL_28;
  }
  if ( vt == 4113 )
  {
    v16 = UI1VectorToVariant(pvar, a2);
    goto LABEL_16;
  }
  if ( vt > 0xB )
  {
    v13 = vt - 13;
    if ( !v13 )
    {
LABEL_36:
      *(_OWORD *)&a2->vt = 0LL;
      a2->pRecInfo = 0LL;
      *a2 = *(struct tagVARIANT *)pvar;
      *(_OWORD *)&pvar->vt = 0LL;
      pvar->bstrblobVal.pData = 0LL;
      return v3;
    }
    v15 = v13 - 3;
    v14 = v15 == 0;
LABEL_28:
    if ( v14 )
    {
      goto LABEL_36;
    }
    v23 = v15 - 1;
    if ( !v23 )
    {
      goto LABEL_36;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      goto LABEL_36;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      goto LABEL_36;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      goto LABEL_36;
    }
    v12 = v26 == 1;
    goto LABEL_34;
  }
  if ( vt == 11 )
  {
    goto LABEL_36;
  }
  v5 = vt - 2;
  if ( !v5 )
  {
    goto LABEL_36;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    goto LABEL_36;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    goto LABEL_36;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    goto LABEL_36;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    goto LABEL_36;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    goto LABEL_36;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_36;
  }
  v12 = v11 == 2;
LABEL_34:
  if ( v12 )
  {
    goto LABEL_36;
  }
  v16 = PropVariantToVariant(pvar, a2);
LABEL_16:
  v3 = v16;
  if ( v16 >= 0 )
  {
    PropVariantClear(pvar);
  }
  return v3;
}
