/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CFilterCondition@@AEAA@XZ
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z
 *     ?Release@CFilterCondition@@UEAAKXZ
 */

__int64 __fastcall CFilterCondition::s_CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64),
        IID *riid,
        void **ppv)
{
  int v10; // edi
  HANDLE ProcessHeap; // rax
  CFilterCondition *v12; // rax
  CFilterCondition *v13; // rbx
  __int64 v14; // r9

  v10 = -2147024882;
  *ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v12 = (CFilterCondition *)HeapAlloc(ProcessHeap, 8u, 0x50uLL);
  if ( v12 )
  {
    v13 = CFilterCondition::CFilterCondition(v12);
    if ( v13 )
    {
      if ( !a1 || !a5 || (v10 = CFilterCondition::_Initialize((__int64)v13, a1, a2, v14, a4, a5), v10 >= 0) )
      {
        v10 = QISearch(v13, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
      }
      CFilterCondition::Release(v13);
    }
  }
  return (unsigned int)v10;
}
