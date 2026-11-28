/*
 * XREFs of ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x1805AF238
 * Callers:
 *     ?Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1805AB630 (-Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x1805AF214 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805AF754 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1805A8ADC (--1CXPContext@@QEAA@XZ.c)
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x1805AAECC (-InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x1805AD8C8 (-_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x1805AEF38 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z @ 0x1805AF6B8 (-_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805AF918 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PropsToXmlEngine::_WriteNode(
        struct CXPContext **this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct CXmlElement *a5,
        int a6)
{
  int PropValue; // ebx
  __int64 v11; // rcx
  _DWORD *v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // rax
  PROPVARIANT pvar; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v17[56]; // [rsp+50h] [rbp-49h] BYREF
  IUnknown *ppunk; // [rsp+88h] [rbp-11h] BYREF

  memset_0(v17, 0, 0x48uLL);
  IUnknown_Set(&ppunk, 0LL);
  PropValue = CXPContext::InitForWriting((CXPContext *)v17, *this, a2, a4, a5);
  if ( PropValue >= 0 )
  {
    *this = (struct CXPContext *)v17;
    memset(&pvar, 0, sizeof(pvar));
    PropValue = PropsToXmlEngine::_GetPropValue((__int64 ***)this, a2, a3, &pvar);
    if ( PropValue >= 0
      && ((unsigned int)(*((_DWORD *)a2 + 2) - 6) <= 1
       || pvar.vt
       || (v11 = *((_QWORD *)*this + 2)) != 0
       && ((v12 = *(_DWORD **)(v11 + 16)) != 0LL && *v12 || (v13 = *(_DWORD **)(v11 + 24)) != 0LL && *v13)) )
    {
      *((_QWORD *)*this + 3) = a2;
      PropValue = PropsToXmlEngine::_WriteAttributes((PropsToXmlEngine *)this, a2, a3, &pvar);
      if ( PropValue >= 0 )
      {
        PropValue = PropsToXmlEngine::_WritePropvarText((PropsToXmlEngine *)this, &pvar, a6);
        if ( PropValue >= 0 )
        {
          PropValue = PropsToXmlEngine::_WriteSubNodes((PropsToXmlEngine *)this, a2);
          if ( PropValue >= 0 && !*((_QWORD *)*this + 3) )
          {
            v14 = *((_QWORD *)*this + 1);
            if ( !v14 || *(_DWORD *)(v14 + 8) == 6 && *(_BYTE *)(v14 + 56) )
              PropValue = (*(__int64 (__fastcall **)(struct CXPContext *))(*(_QWORD *)this[1] + 120LL))(this[1]);
          }
        }
      }
      PropVariantClear(&pvar);
    }
    *this = *(struct CXPContext **)*this;
  }
  CXPContext::~CXPContext((CXPContext *)v17);
  return (unsigned int)PropValue;
}
