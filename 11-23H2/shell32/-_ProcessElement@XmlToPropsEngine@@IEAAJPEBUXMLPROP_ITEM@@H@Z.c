/*
 * XREFs of ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1805ADEB0
 * Callers:
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1805AB6F4 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1805AE018 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1805A8ADC (--1CXPContext@@QEAA@XZ.c)
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x1805AACEC (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1805ADBA0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1805AE018 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall XmlToPropsEngine::_ProcessElement(XmlToPropsEngine *this, const struct XMLPROP_ITEM *a2, int a3)
{
  int v6; // ebx
  int v7; // r14d
  BOOL v8; // ecx
  struct COpenMetadataProp *v9; // rsi
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  __int16 v12; // [rsp+38h] [rbp-80h]
  IUnknown *v13[7]; // [rsp+40h] [rbp-78h] BYREF
  IUnknown *ppunk; // [rsp+78h] [rbp-40h] BYREF

  memset_0(v13, 0, 0x48uLL);
  IUnknown_Set(&ppunk, 0LL);
  v6 = CXPContext::InitForReading(v13, *(CXmlIndexMap ***)this, a2, *((struct IXmlReader **)this + 1), a3);
  if ( v6 >= 0 )
  {
    *(_QWORD *)this = v13;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 160LL))(*((_QWORD *)this + 1));
    pv = 0LL;
    v12 = 31;
    v8 = a2 && *((_DWORD *)a2 + 2) == 5;
    if ( !v6 )
    {
      v9 = (struct COpenMetadataProp *)((unsigned __int64)&pv & -(__int64)v8);
      v6 = XmlToPropsEngine::_ProcessAttributes(this, v9);
      if ( !v6 && !v7 )
        v6 = XmlToPropsEngine::_ProcessElementChildren(this, a2, v9);
    }
    *(_QWORD *)this = **(_QWORD **)this;
    CoTaskMemFree(pv);
  }
  CXPContext::~CXPContext((CXPContext *)v13);
  return (unsigned int)v6;
}
