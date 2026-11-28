/*
 * XREFs of ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801EFE18
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801E7BE8 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801E7F30 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SimpleOpCompareValues(
        PROPVARIANT *propvar2,
        PROPVARIANT *propvar1,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  unsigned int v5; // ebx
  VARTYPE vt; // ax
  PROPVARIANT *v9; // r15
  const PROPVARIANT *v10; // r12
  int v11; // edi
  HRESULT v12; // eax
  PROPVARIANT *p_ppropvarDest; // r8
  int v14; // eax
  int v15; // ebp
  int v16; // ebp
  int v17; // ebp
  int v18; // ebp
  int v19; // ebp
  PROPVARIANT ppropvarDest; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  vt = propvar1->vt;
  v9 = propvar1;
  v10 = propvar2;
  *a5 = 0;
  if ( propvar2->vt == vt || propvar2->vt && vt )
  {
    memset(&ppropvarDest, 0, sizeof(ppropvarDest));
    v11 = 1;
    if ( propvar2->vt != vt && propvar2->vt != 1 && vt != 1 )
    {
      if ( PropVariantChangeType(&ppropvarDest, propvar1, 0, propvar2->vt) < 0 )
      {
        v12 = PropVariantChangeType(&ppropvarDest, v10, 0, v9->vt);
        p_ppropvarDest = &ppropvarDest;
        if ( v12 < 0 )
          p_ppropvarDest = (PROPVARIANT *)v10;
        v10 = p_ppropvarDest;
      }
      else
      {
        v9 = &ppropvarDest;
      }
    }
    v14 = PropVariantCompareEx(v9, v10, PVCU_DEFAULT, 0);
    *a5 = 0;
    v15 = a3 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 )
            {
              if ( v19 != 1 )
              {
                v5 = -2147024809;
LABEL_28:
                PropVariantClear(&ppropvarDest);
                return v5;
              }
              if ( v14 < 0 )
              {
LABEL_25:
                if ( a4 )
                {
LABEL_27:
                  *a5 = v11;
                  goto LABEL_28;
                }
LABEL_26:
                v11 = 0;
                goto LABEL_27;
              }
            }
            else if ( v14 > 0 )
            {
              goto LABEL_25;
            }
          }
          else if ( v14 <= 0 )
          {
            goto LABEL_25;
          }
        }
        else if ( v14 >= 0 )
        {
          goto LABEL_25;
        }
      }
      else if ( !v14 )
      {
        goto LABEL_25;
      }
    }
    else if ( v14 )
    {
      goto LABEL_25;
    }
    if ( !a4 )
      goto LABEL_27;
    goto LABEL_26;
  }
  if ( a4 )
  {
    if ( a3 != COP_EQUAL )
      return v5;
    goto LABEL_8;
  }
  if ( a3 == COP_NOTEQUAL )
LABEL_8:
    *a5 = 1;
  return v5;
}
