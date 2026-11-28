/*
 * XREFs of ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ @ 0x1802FC784
 * Callers:
 *     _COpenWithExplorerCommandEnumerator::_EnsureInitialized_::_1_::dtor$0 @ 0x18031135A (_COpenWithExplorerCommandEnumerator--_EnsureInitialized_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801A61E4 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CSimpleTaskItem>::~CComPtr<CSimpleTaskItem>(CSimpleTaskItem **a1)
{
  CSimpleTaskItem *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CSimpleTaskItem::Release(v1);
  return result;
}
