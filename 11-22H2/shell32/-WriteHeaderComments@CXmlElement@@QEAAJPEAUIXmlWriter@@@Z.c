/*
 * XREFs of ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x1805AD7E4
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x1805AD550 (-Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1805AFD0C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Write@CUnmappedXmlString@@UEAAJPEAUIXmlWriter@@@Z @ 0x1805AD6C0 (-Write@CUnmappedXmlString@@UEAAJPEAUIXmlWriter@@@Z.c)
 */

__int64 __fastcall CXmlElement::WriteHeaderComments(CXmlElement *this, struct IXmlWriter *a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // edi
  int i; // ebx
  CUnmappedXmlString *Ptr; // rax

  v2 = (int *)*((_QWORD *)this + 1);
  result = 0LL;
  if ( v2 )
  {
    v6 = *v2;
    for ( i = 0; i < v6; ++i )
    {
      if ( (int)result < 0 )
        break;
      Ptr = (CUnmappedXmlString *)DPA_GetPtr(*((HDPA *)this + 1), i);
      result = CUnmappedXmlString::Write(Ptr, a2);
    }
  }
  return result;
}
