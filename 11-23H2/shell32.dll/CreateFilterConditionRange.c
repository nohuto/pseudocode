/*
 * XREFs of ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z
 * Callers:
 *     ?OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateFilterConditionRange(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        struct tagPROPVARIANT *a5,
        enum tagCONDITION_OPERATION a6,
        struct tagPROPVARIANT *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        struct IFilterCondition **a10)
{
  int Instance; // ebx
  struct ICondition *v14; // [rsp+40h] [rbp-28h] BYREF

  *a10 = 0LL;
  Instance = CreateConditionRange(
               a3,
               a4,
               a5,
               COP_LESSTHAN,
               a7,
               L"System.StructuredQueryType.Integer",
               (unsigned __int16 *)&pszStart,
               &v14);
  if ( Instance >= 0 )
  {
    Instance = CFilterCondition::s_CreateInstance(
                 a1,
                 0LL,
                 (__int64)a3,
                 0,
                 v14,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 (void **)a10);
    ((void (__fastcall *)(struct ICondition *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)Instance;
}
