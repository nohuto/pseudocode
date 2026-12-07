/*
 * XREFs of ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CPercentCategorizer::OnGetFilterCondition(
        CPercentCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3)
{
  int FilterName; // ebx
  __int64 v7; // rcx
  int v8; // eax
  LONG v9; // edx
  int v10; // eax
  struct ICondition *v12; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT v13; // [rsp+48h] [rbp-B8h] BYREF
  struct _tagpropertykey v14; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT v15; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v16[1024]; // [rsp+90h] [rbp-70h] BYREF

  *a3 = 0LL;
  FilterName = CPercentCategorizer::_GetFilterName(this, a2, v16);
  if ( FilterName >= 0 )
  {
    if ( *((_DWORD *)this + 43) || !IsEqualGUID((CPercentCategorizer *)((char *)this + 156), &PKEY_Null) )
    {
      v7 = 156LL;
    }
    else
    {
      v7 = 24LL;
    }
    v14 = *(struct _tagpropertykey *)((char *)this + v7);
    v8 = *((_DWORD *)this + 38);
    v9 = 100 - a2;
    v13.vt = 19;
    if ( !v8 )
    {
      v9 = a2;
    }
    v13.lVal = v9;
    if ( a2 == 100 )
    {
      v10 = SHCreateLeafCondition(&v14, 1u, &v13, &pszStart, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v12);
    }
    else
    {
      v15.vt = 19;
      if ( v8 )
      {
        v15.lVal = v9 - 10;
        v10 = CreateConditionRange(&v14, 4u, &v15, COP_LESSTHANOREQUAL, &v13, 0LL, (unsigned __int16 *)&pszStart, &v12);
      }
      else
      {
        v15.lVal = v9 + 10;
        v10 = CreateConditionRange(&v14, 6u, &v13, COP_LESSTHAN, &v15, 0LL, (unsigned __int16 *)&pszStart, &v12);
      }
    }
    FilterName = v10;
    if ( v10 >= 0 )
    {
      FilterName = CFilterCondition::s_CreateInstance(
                     v16,
                     0LL,
                     (__int64)this + 24,
                     0,
                     v12,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     (void **)a3);
      ((void (__fastcall *)(struct ICondition *))v12->lpVtbl->Release)(v12);
    }
  }
  return (unsigned int)FilterName;
}
