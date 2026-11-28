/*
 * XREFs of ??1CXmlElement@@UEAA@XZ @ 0x1805110BC
 * Callers:
 *     ??1CMappedXmlElement@@UEAA@XZ @ 0x180510CE4 (--1CMappedXmlElement@@UEAA@XZ.c)
 *     ??1CUnmappedXmlElement@@UEAA@XZ @ 0x180510F38 (--1CUnmappedXmlElement@@UEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

void __fastcall CXmlElement::~CXmlElement(CXmlElement *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 3) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 1) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
  *(_QWORD *)this = &CXmlEntity::`vftable';
}
