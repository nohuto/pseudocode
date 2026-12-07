/*
 * XREFs of ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1CXPContext@@QEAA@XZ
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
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
      {
        v6 = XmlToPropsEngine::_ProcessElementChildren(this, a2, v9);
      }
    }
    *(_QWORD *)this = **(_QWORD **)this;
    CoTaskMemFree(pv);
  }
  CXPContext::~CXPContext((CXPContext *)v13);
  return (unsigned int)v6;
}
