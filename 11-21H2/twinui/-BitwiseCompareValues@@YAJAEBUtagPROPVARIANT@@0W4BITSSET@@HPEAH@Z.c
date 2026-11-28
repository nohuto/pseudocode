/*
 * XREFs of ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x1803034C0
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1803055B0 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180310710 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BitwiseCompareValues(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v5; // r10d
  int v7; // ecx
  BOOL v8; // edx
  BOOL v9; // eax

  v5 = 0;
  if ( *(_WORD *)a1 == *(_WORD *)a2 && *(_WORD *)a1 == 19 )
  {
    v7 = *(_DWORD *)(a1 + 8) & *(_DWORD *)(a2 + 8);
    v8 = 0;
    v9 = v7 != 0;
    if ( a3 != 3 )
    {
      LOBYTE(v8) = v7 == *(_DWORD *)(a1 + 8);
      v9 = v8;
    }
    if ( v9 )
    {
      if ( a4 )
        goto LABEL_10;
      goto LABEL_9;
    }
  }
  if ( a4 )
LABEL_9:
    v5 = 1;
LABEL_10:
  *a5 = v5;
  return 0LL;
}
