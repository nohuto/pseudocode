/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z
 *     ?IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 *     ?SetCondition@CDefView@@UEAAJPEAUICondition@@@Z
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHCreateFilter@@YAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 *     CreateFilterConditionFromPropertyValue
 *     ExpandWordWheelFilter
 *     SHCreateFilterFromFullText
 *     TextToFilterEx
 * Callees:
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
  int v11; // edi
  HANDLE ProcessHeap; // rax
  _QWORD *v13; // rax
  void *v14; // rbx

  v11 = -2147024882;
  *ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v13 = HeapAlloc(ProcessHeap, 8u, 0x50uLL);
  v14 = v13;
  if ( v13 )
  {
    *((_DWORD *)v13 + 4) = 1;
    *v13 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    v13[1] = &CFilterCondition::`vftable'{for `IObjectCollection'};
    v13[9] = 0LL;
    if ( !a1 || !a5 || (v11 = CFilterCondition::_Initialize((__int64)v13, a1, a2, a3, a4, a5), v11 >= 0) )
    {
      v11 = QISearch(v14, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    }
    CFilterCondition::Release((CFilterCondition *)v14);
  }
  return (unsigned int)v11;
}
