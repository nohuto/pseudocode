/*
 * XREFs of ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

__int64 __fastcall CXmlElement::WriteAttributes(CXmlElement *this, struct IXmlWriter *a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // ebx
  int i; // esi
  _QWORD *Ptr; // rax

  v2 = (int *)*((_QWORD *)this + 2);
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
      Ptr = DPA_GetPtr(*((HDPA *)this + 2), i);
      result = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->WriteAttributeString)(
                 a2,
                 Ptr[1],
                 Ptr[2],
                 0LL,
                 Ptr[3]);
    }
  }
  return result;
}
