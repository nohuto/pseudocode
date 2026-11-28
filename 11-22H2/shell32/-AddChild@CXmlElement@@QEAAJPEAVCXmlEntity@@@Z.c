/*
 * XREFs of ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x1805A9840
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1805A98E4 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1805A99A0 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x1805AF7C8 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CXmlElement::AddChild(CXmlElement *this, struct CXmlEntity *a2)
{
  struct _DPA *v4; // rax
  int inserted; // eax
  unsigned int v6; // ecx

  if ( (*(unsigned int (__fastcall **)(struct CXmlEntity *))(*(_QWORD *)a2 + 8LL))(a2) == 3 )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v4 )
      goto LABEL_7;
    v4 = DPA_Create(8);
    *((_QWORD *)this + 2) = v4;
  }
  else
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 3);
    if ( v4 )
      goto LABEL_7;
    v4 = DPA_Create(8);
    *((_QWORD *)this + 3) = v4;
  }
  if ( !v4 )
    return (unsigned int)-2147024882;
LABEL_7:
  inserted = DPA_InsertPtr(v4, 0x7FFFFFFF, a2);
  v6 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v6;
}
