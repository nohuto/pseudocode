/*
 * XREFs of ??1CXPContext@@QEAA@XZ @ 0x1805A93BC
 * Callers:
 *     ?Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1805ABF10 (-Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     _PropsToXmlEngine::Process_::_1_::dtor$0 @ 0x1805ABFC1 (_PropsToXmlEngine--Process_--_1_--dtor$0.c)
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1805ABFD4 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     _XmlToPropsEngine::Process_::_1_::dtor$0 @ 0x1805AC10D (_XmlToPropsEngine--Process_--_1_--dtor$0.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1805AE790 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     _XmlToPropsEngine::_ProcessElement_::_1_::dtor$0 @ 0x1805AE8D8 (_XmlToPropsEngine--_ProcessElement_--_1_--dtor$0.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x1805AFB48 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 *     _PropsToXmlEngine::_WriteNode_::_1_::dtor$0 @ 0x1805AFCF9 (_PropsToXmlEngine--_WriteNode_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x180041344 (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z @ 0x18006612C (--$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CXmlIndexMap@@QEAA@XZ @ 0x1805A94D0 (--1CXmlIndexMap@@QEAA@XZ.c)
 */

void __fastcall CXPContext::~CXPContext(CXPContext *this)
{
  __int64 v2; // rcx
  CXmlIndexMap *v3; // rbx

  SafeRelease<IPropertyStore>((__int64 *)this + 4);
  SafeRelease<INamedPropertyStore>((__int64 *)this + 5);
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUnknown>((__int64 *)this + 7);
  v3 = (CXmlIndexMap *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    CXmlIndexMap::~CXmlIndexMap(v3);
    operator delete(v3);
  }
}
