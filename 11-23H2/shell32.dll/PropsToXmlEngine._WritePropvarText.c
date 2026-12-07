/*
 * XREFs of ?_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 * Callees:
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

int __fastcall PropsToXmlEngine::_WritePropvarText(struct IXmlWriter **this, struct tagPROPVARIANT *a2, int a3)
{
  int result; // eax
  struct IXmlWriter *v7; // rcx
  struct IXmlWriterVtbl *lpVtbl; // rax

  result = 0;
  if ( a2->vt )
  {
    result = PropsToXmlEngine::_WritePendingElement(this, (struct CXPContext **)*this);
    if ( result >= 0 )
    {
      result = PropsToXmlEngine::_s_PropVarToStringPropVar(a2);
      if ( result >= 0 )
      {
        v7 = this[1];
        lpVtbl = v7->lpVtbl;
        if ( a3 )
        {
          return ((__int64 (__fastcall *)(struct IXmlWriter *, LARGE_INTEGER))lpVtbl->WriteCData)(v7, a2->hVal);
        }
        else
        {
          return ((__int64 (__fastcall *)(struct IXmlWriter *, LARGE_INTEGER))lpVtbl->WriteString)(v7, a2->hVal);
        }
      }
    }
  }
  return result;
}
