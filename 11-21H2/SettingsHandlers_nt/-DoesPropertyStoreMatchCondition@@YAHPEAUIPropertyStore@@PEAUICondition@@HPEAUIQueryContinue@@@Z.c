/*
 * XREFs of ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1801E792C
 * Callers:
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801EE938 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     IUnknown_Set_0 @ 0x18001112D (IUnknown_Set_0.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800AB694 (McGenEventWrite_EventWriteTransfer.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1801E5AD0 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7470 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7864 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1801E8240 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801EA5F0 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchCondition(
        struct IPropertyStore *a1,
        struct ICondition *a2,
        __int64 a3,
        struct IQueryContinue *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // esi
  int DoesItemMatchCondition; // edi
  __int64 v7; // r8
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+60h] [rbp-A0h]
  __int128 v13; // [rsp+70h] [rbp-90h]
  __int64 v14; // [rsp+80h] [rbp-80h]
  struct ICondition *v15[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v16; // [rsp+B0h] [rbp-50h]
  __int64 v17; // [rsp+C0h] [rbp-40h]
  __int64 v18; // [rsp+C8h] [rbp-38h]
  __int64 v19; // [rsp+D0h] [rbp-30h]
  int v20; // [rsp+D8h] [rbp-28h]
  __int128 v21; // [rsp+E0h] [rbp-20h]
  int v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h]
  _BYTE v24[64]; // [rsp+100h] [rbp+0h] BYREF
  int v25; // [rsp+140h] [rbp+40h]
  IUnknown *ppunk; // [rsp+148h] [rbp+48h] BYREF
  __int64 v27; // [rsp+150h] [rbp+50h]
  __int64 v28; // [rsp+158h] [rbp+58h]
  __int64 v29; // [rsp+160h] [rbp+60h]
  _BYTE v30[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v31[16]; // [rsp+180h] [rbp+80h] BYREF

  v4 = 0;
  v11[0] = a1;
  v11[2] = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v11[1] = a2;
  v11[3] = 0LL;
  v12 = 0LL;
  if ( (byte_18033B1C2 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  v25 = -1;
  memset(&v15[1], 0, 24);
  v5 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v21 = 0LL;
  v22 = 0;
  v15[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  v23 = 0LL;
  ppunk = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset_0(v24, 0, sizeof(v24));
  DoesItemMatchCondition = CConditionEvaluator::Initialize(
                             (CConditionEvaluator *)v15,
                             (const struct CONDITIONEVALINFO *)v11,
                             0);
  if ( DoesItemMatchCondition >= 0 )
  {
    IUnknown_Set_0(&ppunk, 0LL);
    v27 = v13;
    v29 = 0LL;
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v15, (enum TRIBIT *)v10, v8);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v19) = 1;
      if ( v10[0] )
      {
LABEL_13:
        LOBYTE(v5) = v10[0] == 1;
        goto LABEL_14;
      }
      if ( !HIDWORD(v18) && (!(_DWORD)v19 || !(_DWORD)v27)
        || (DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                       (CGrepConditionEvaluator *)v15,
                                       (enum TRIBIT *)v10,
                                       v7),
            DoesItemMatchCondition >= 0) )
      {
        if ( !v10[0] )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v15);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v15, (enum TRIBIT *)v10, v7);
        }
        goto LABEL_13;
      }
    }
  }
LABEL_14:
  if ( (byte_18033B1C2 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v31);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v15);
  if ( DoesItemMatchCondition >= 0 )
    return v5;
  return v4;
}
