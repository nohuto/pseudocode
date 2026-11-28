/*
 * XREFs of ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802DA680
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x180254730 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180258430 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18028D6D0 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z @ 0x1802DCE48 (-_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z.c)
 */

__int64 __fastcall CPercentCategorizer::OnGetFilterCondition(
        CPercentCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3,
        unsigned int a4)
{
  int FilterName; // ebx
  __int64 v8; // rcx
  int v9; // eax
  LONG v10; // edx
  int v11; // eax
  struct ICondition *v13; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT v14; // [rsp+48h] [rbp-B8h] BYREF
  struct _tagpropertykey v15; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT v16; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v17[1024]; // [rsp+90h] [rbp-70h] BYREF

  *a3 = 0LL;
  FilterName = CPercentCategorizer::_GetFilterName(this, a2, v17, a4);
  if ( FilterName >= 0 )
  {
    if ( *((_DWORD *)this + 43) || !IsEqualGUID((const GUID *)((char *)this + 156), &PKEY_Null.fmtid) )
      v8 = 156LL;
    else
      v8 = 24LL;
    v15 = *(struct _tagpropertykey *)((char *)this + v8);
    v9 = *((_DWORD *)this + 38);
    v10 = 100 - a2;
    v14.vt = 19;
    if ( !v9 )
      v10 = a2;
    v14.lVal = v10;
    if ( a2 == 100 )
    {
      v11 = SHCreateLeafCondition(&v15, 1u, &v14, &pszStart, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v13);
    }
    else
    {
      v16.vt = 19;
      if ( v9 )
      {
        v16.lVal = v10 - 10;
        v11 = CreateConditionRange(
                &v15,
                COP_GREATERTHAN,
                &v16,
                COP_LESSTHANOREQUAL,
                &v14,
                0LL,
                (unsigned __int16 *)&pszStart,
                &v13);
      }
      else
      {
        v16.lVal = v10 + 10;
        v11 = CreateConditionRange(
                &v15,
                COP_GREATERTHANOREQUAL,
                &v14,
                COP_LESSTHAN,
                &v16,
                0LL,
                (unsigned __int16 *)&pszStart,
                &v13);
      }
    }
    FilterName = v11;
    if ( v11 >= 0 )
    {
      FilterName = CFilterCondition::s_CreateInstance(
                     v17,
                     0LL,
                     (__int64)this + 24,
                     0,
                     v13,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     (void **)a3);
      ((void (__fastcall *)(struct ICondition *))v13->lpVtbl->Release)(v13);
    }
  }
  return (unsigned int)FilterName;
}
