/*
 * XREFs of ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x1805156CC
 * Callers:
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x18051318C (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180511574 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x180511630 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180514B3C (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180518314 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CXPContext::_CreateUnmappedElement(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        struct IXmlReader *a3,
        int a4,
        int a5)
{
  int v9; // edi
  __int64 v10; // rax
  LPVOID **v11; // r8
  CXmlElement *v12; // rcx
  int v13; // eax
  struct CXmlElement *v14; // rdx
  struct CUnmappedXmlStorage *v16; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v10 = *(_QWORD *)this;
  if ( !**(_QWORD **)this )
  {
    if ( !a5 || !*((_QWORD *)this + 6) )
      return (unsigned int)v9;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(v10 + 16) )
    return (unsigned int)v9;
  if ( *((_QWORD *)this + 6) )
  {
LABEL_7:
    v16 = 0LL;
    v9 = CUnmappedXmlStorage::s_CreateInstance(a2, &v16);
    if ( v9 >= 0 )
    {
      *((_QWORD *)this + 2) = *((_QWORD *)v16 + 2);
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
    goto LABEL_14;
  }
  v11 = (LPVOID **)((char *)this + 16);
  v12 = *(CXmlElement **)(v10 + 16);
  if ( a2 )
    v13 = CXmlElement::AddChildMappedElem(v12, a2, v11);
  else
    v13 = CXmlElement::AddChildUnmappedElem(v12, a3, v11);
  v9 = v13;
LABEL_14:
  if ( v9 >= 0 )
  {
    if ( a2 )
      *(_DWORD *)(*((_QWORD *)this + 2) + 48LL) = a4;
    v14 = *(struct CXmlElement **)(*(_QWORD *)this + 16LL);
    if ( v14 )
      return (unsigned int)CXmlElement::SetComments(*((HDPA **)this + 2), v14);
  }
  return (unsigned int)v9;
}
