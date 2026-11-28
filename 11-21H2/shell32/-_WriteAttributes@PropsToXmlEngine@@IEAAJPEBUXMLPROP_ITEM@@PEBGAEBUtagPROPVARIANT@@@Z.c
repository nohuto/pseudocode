/*
 * XREFs of ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x1805173A8
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x1805176A8 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x18051531C (-WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x180515CF8 (-_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18051786C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180517A64 (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteAttributes(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4)
{
  int PropValue; // ebx
  VARTYPE vt; // ax
  int v9; // edx
  _WORD *i; // rcx
  const struct XMLPROP_ITEM *v11; // rdi
  __int64 v12; // rax
  int *v13; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF

  PropValue = 0;
  if ( *((_DWORD *)a2 + 2) != 5 )
  {
    if ( *((_DWORD *)a2 + 2) == 6 )
    {
      v11 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4);
    }
    else
    {
      if ( *((_DWORD *)a2 + 2) != 7 )
        goto LABEL_25;
      v11 = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL);
    }
    if ( v11 )
    {
      while ( PropValue >= 0 )
      {
        if ( ((*((_DWORD *)v11 + 2) - 1) & 0xFFFFFFFD) == 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          PropValue = PropsToXmlEngine::_GetPropValue((__int64 ***)this, v11, 0LL, &pvar);
          if ( PropValue >= 0 )
          {
            if ( pvar.vt )
            {
              PropValue = PropsToXmlEngine::_WritePropvarAttrib(this, *((const unsigned __int16 **)v11 + 2), &pvar);
              PropVariantClear(&pvar);
            }
          }
        }
        v11 = *(const struct XMLPROP_ITEM **)v11;
        if ( !v11 )
          goto LABEL_24;
      }
      return (unsigned int)PropValue;
    }
LABEL_25:
    v12 = *(_QWORD *)(*(_QWORD *)this + 16LL);
    if ( v12 )
    {
      v13 = *(int **)(v12 + 16);
      if ( v13 )
      {
        if ( *v13 > 0 )
        {
          PropValue = PropsToXmlEngine::_WritePendingElement(this, *(struct CXPContext **)this);
          if ( PropValue >= 0 )
            return (unsigned int)CXmlElement::WriteAttributes(
                                   *(CXmlElement **)(*(_QWORD *)this + 16LL),
                                   *((struct IXmlWriter **)this + 1));
        }
      }
    }
    return (unsigned int)PropValue;
  }
  if ( !a3 || !a4->vt )
    goto LABEL_25;
  PropValue = PropsToXmlEngine::_WritePendingElement(this, *(struct CXPContext **)this);
  if ( PropValue >= 0 )
  {
    PropValue = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD, const unsigned __int16 *))(**((_QWORD **)this + 1) + 56LL))(
                  *((_QWORD *)this + 1),
                  0LL,
                  L"name",
                  0LL,
                  a3);
    if ( PropValue >= 0 )
    {
      vt = a4->vt;
      if ( a4->vt == 31 || vt == 8 )
        goto LABEL_25;
      v9 = 0;
      for ( i = &unk_18065B648; *i != vt; i += 8 )
      {
        if ( (unsigned int)++v9 >= 0x13 )
          return (unsigned int)-2147467259;
      }
      PropValue = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD, wchar_t *))(**((_QWORD **)this + 1)
                                                                                              + 56LL))(
                    *((_QWORD *)this + 1),
                    0LL,
                    L"type",
                    0LL,
                    (&off_18065B640)[2 * v9]);
LABEL_24:
      if ( PropValue >= 0 )
        goto LABEL_25;
    }
  }
  return (unsigned int)PropValue;
}
