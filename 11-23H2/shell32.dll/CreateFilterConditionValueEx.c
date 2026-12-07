/*
 * XREFs of ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z
 * Callers:
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z
 *     ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 *     ?OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 *     ?OnGetFilterCondition@CStorageProviderStatusCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 *     ?OnGetFilterCondition@CWeekCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 *     CreateFilterConditionFromPropertyValue
 * Callees:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateFilterConditionValueEx(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        const struct tagPROPVARIANT *a5,
        const unsigned __int16 *a6,
        struct IFilterCondition **a7)
{
  int Instance; // ebx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64); // [rsp+70h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-40h] BYREF

  *a7 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               &ppv);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    Instance = (*(__int64 (__fastcall **)(LPVOID, const struct _tagpropertykey *, _QWORD, const struct tagPROPVARIANT *, _QWORD, const WCHAR *, _QWORD, _QWORD, _QWORD, int, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)ppv + 112LL))(
                 ppv,
                 a3,
                 a4,
                 a5,
                 0LL,
                 &pszStart,
                 0LL,
                 0LL,
                 0LL,
                 8,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 &v12);
    if ( Instance >= 0 )
    {
      Instance = CFilterCondition::s_CreateInstance(
                   a1,
                   0LL,
                   (__int64)a3,
                   0,
                   v12,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   (void **)a7);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64)))(*v12)[2])(v12);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
