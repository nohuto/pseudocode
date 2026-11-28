/*
 * XREFs of ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x1805AEEB8
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1805ADBA0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1805AE018 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x1805A8F60 (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?s_CreateUnmappedEntity@CXmlEntity@@SAJPEAUIXmlReader@@W4XmlNodeType@@PEAPEAV1@@Z @ 0x1805B0134 (-s_CreateUnmappedEntity@CXmlEntity@@SAJPEAUIXmlReader@@W4XmlNodeType@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_StoreUnmappedEntity(struct IXmlReader **this, enum XmlNodeType a2)
{
  int v2; // ebx
  struct IXmlReader *v4; // rax
  struct CXmlEntity *v5; // rdi
  struct CXmlEntity *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( (*this)[2].lpVtbl )
  {
    v2 = CXmlEntity::s_CreateUnmappedEntity(this[1], a2, &v7);
    if ( v2 >= 0 )
    {
      v4 = *this;
      v5 = v7;
      v2 = CXmlElement::AddChild((CXmlElement *)v4[2].lpVtbl, v7);
      if ( v2 < 0 )
      {
        if ( v5 )
          (**(void (__fastcall ***)(struct CXmlEntity *, __int64))v5)(v5, 1LL);
      }
    }
  }
  return (unsigned int)v2;
}
