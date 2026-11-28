/*
 * XREFs of ?DoesItemMatchCondition_NoShell32@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1802D8EF8
 * Callers:
 *     ?DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z @ 0x1802D8FF0 (-DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801A18EA (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801A1F90 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802981DC (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180299704 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DoesItemMatchCondition_NoShell32(
        const struct CONDITIONEVALINFO *a1,
        int *a2,
        struct CONDITIONEVALPROPS *a3)
{
  int v4; // ebx
  int DoesItemMatchCondition; // edi
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+20h] [rbp-49h] BYREF
  struct ICondition *v11[4]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+60h] [rbp-9h]
  __int128 v14; // [rsp+68h] [rbp-1h]
  int v15; // [rsp+78h] [rbp+Fh]
  __int128 v16; // [rsp+80h] [rbp+17h]
  int v17; // [rsp+90h] [rbp+27h]

  v4 = 0;
  *a2 = 0;
  v11[0] = (struct ICondition *)&CConditionEvaluator::`vftable';
  memset(&v11[1], 0, 24);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  DoesItemMatchCondition = CConditionEvaluator::Initialize((CConditionEvaluator *)v11, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v11, (enum TRIBIT *)v10, v6);
    if ( DoesItemMatchCondition >= 0 )
    {
      v7 = v10[0];
      if ( v10[0] )
      {
LABEL_6:
        LOBYTE(v4) = v7 == 1;
        *a2 = v4;
        goto LABEL_7;
      }
      DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v11);
      if ( DoesItemMatchCondition >= 0 )
      {
        HIDWORD(v14) = 1;
        CConditionEvaluator::DoesItemMatchCondition(v11, (enum TRIBIT *)v10, v8);
        v7 = v10[0];
        goto LABEL_6;
      }
    }
  }
LABEL_7:
  CConditionEvaluator::~CConditionEvaluator((CConditionEvaluator *)v11);
  return (unsigned int)DoesItemMatchCondition;
}
