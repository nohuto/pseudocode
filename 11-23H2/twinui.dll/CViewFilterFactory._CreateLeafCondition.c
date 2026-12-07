/*
 * XREFs of ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CViewFilterFactory::_CreateLeafCondition(
        LPVOID *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        const struct tagPROPVARIANT *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const struct _GUID *a7,
        void **a8)
{
  HRESULT v12; // r10d

  a7 = 0LL;
  v12 = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, const struct _tagpropertykey *, _QWORD, const struct tagPROPVARIANT *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _DWORD, GUID *, const struct _GUID **))(*(_QWORD *)*this + 112LL))(
            *this,
            a2,
            a3,
            a4,
            a5,
            a6,
            0LL,
            0LL,
            0LL,
            0,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            &a7);
  }
  *a8 = (void *)a7;
  return (unsigned int)v12;
}
