/*
 * XREFs of ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z
 * Callers:
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z
 * Callees:
 *     ?Write@CUnmappedXmlString@@UEAAJPEAUIXmlWriter@@@Z
 *     DPA_GetPtr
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
      {
        break;
      }
      Ptr = (CUnmappedXmlString *)DPA_GetPtr(*((HDPA *)this + 1), i);
      result = CUnmappedXmlString::Write(Ptr, a2);
    }
  }
  return result;
}
