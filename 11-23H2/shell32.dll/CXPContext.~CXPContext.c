/*
 * XREFs of ??1CXPContext@@QEAA@XZ
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 *     ?Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 *     _PropsToXmlEngine::_WriteNode_::_1_::dtor$0
 *     _PropsToXmlEngine::Process_::_1_::dtor$0
 *     _XmlToPropsEngine::_ProcessElement_::_1_::dtor$0
 *     _XmlToPropsEngine::Process_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1CXmlIndexMap@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CXPContext::~CXPContext(CXPContext *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  CXmlIndexMap *v4; // rbx

  SafeRelease<IPropertyStore>((__int64 *)this + 4);
  SafeRelease<INamedPropertyStore>((__int64 *)this + 5);
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IUnknown>((__int64 *)this + 7);
  v4 = (CXmlIndexMap *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    CXmlIndexMap::~CXmlIndexMap(v4, v3);
    operator delete(v4);
  }
}
