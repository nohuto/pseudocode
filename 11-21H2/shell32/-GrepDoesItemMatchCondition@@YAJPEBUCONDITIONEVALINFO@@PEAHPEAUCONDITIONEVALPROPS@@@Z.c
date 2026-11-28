/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180257C68
 * Callers:
 *     DoesBoundedItemArrayMatchAQS @ 0x18025FA00 (DoesBoundedItemArrayMatchAQS.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1804A8AB0 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x1805F0130 (-DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x180164154 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801641AC (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801646C0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180256834 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180256EC0 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GrepDoesItemMatchCondition(
        const struct CONDITIONEVALINFO *a1,
        int *a2,
        struct CONDITIONEVALPROPS *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  int DoesItemMatchCondition; // edi
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  struct ICondition *v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  __int64 v14; // [rsp+78h] [rbp-88h]
  __int64 v15; // [rsp+80h] [rbp-80h]
  int v16; // [rsp+88h] [rbp-78h]
  __int128 v17; // [rsp+90h] [rbp-70h]
  int v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  _BYTE v20[64]; // [rsp+B0h] [rbp-50h] BYREF
  int v21; // [rsp+F0h] [rbp-10h]
  __int64 v22; // [rsp+F8h] [rbp-8h]
  __int64 v23; // [rsp+100h] [rbp+0h]
  __int64 v24; // [rsp+108h] [rbp+8h]
  _BYTE v25[16]; // [rsp+120h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  v5 = 0;
  *a2 = 0;
  memset(&v11[1], 0, 24);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  v11[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  v19 = 0LL;
  v21 = -1;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((IUnknown **)v11, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v11, (enum TRIBIT *)v10, v8);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v15) = 1;
      if ( !v10[0] )
      {
        if ( HIDWORD(v14) || (_DWORD)v15 && (_DWORD)v23 )
        {
          DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                     (CGrepConditionEvaluator *)v11,
                                     (enum TRIBIT *)v10,
                                     v8);
          if ( DoesItemMatchCondition < 0 )
            goto LABEL_14;
        }
        if ( !v10[0] )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v11);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v11, (enum TRIBIT *)v10, v8);
        }
      }
      LOBYTE(v5) = v10[0] == 1;
      *a2 = v5;
    }
  }
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v11);
  return (unsigned int)DoesItemMatchCondition;
}
