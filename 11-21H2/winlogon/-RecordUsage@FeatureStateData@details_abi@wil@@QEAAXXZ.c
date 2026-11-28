/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x140017980
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140017CA0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14005F370 (-_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CAXPEAU_TP_CALLBACK_INSTANCE@.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140007C80 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140016DA0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x140017178 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x140017324 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 */

void __fastcall wil::details_abi::FeatureStateData::RecordUsage(RTL_SRWLOCK *this)
{
  void *v2; // r8
  __int16 v3; // dx
  void *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  const struct wil::details_abi::RawUsageIndex *v7; // r9
  void *v8; // rbx
  void *v9; // rbx
  void *v10; // rbx
  HANDLE v11; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v13; // rax
  __int16 v14; // [rsp+20h] [rbp-89h] BYREF
  char v15; // [rsp+22h] [rbp-87h]
  int v16; // [rsp+24h] [rbp-85h]
  __int16 v17; // [rsp+28h] [rbp-81h]
  __int128 v18; // [rsp+30h] [rbp-79h]
  int v19; // [rsp+40h] [rbp-69h] BYREF
  char v20; // [rsp+44h] [rbp-65h]
  __int16 v21; // [rsp+46h] [rbp-63h]
  char v22; // [rsp+48h] [rbp-61h]
  __int64 Size; // [rsp+50h] [rbp-59h]
  void *v24; // [rsp+58h] [rbp-51h]
  __int128 v25; // [rsp+60h] [rbp-49h]
  LPVOID lpMem; // [rsp+70h] [rbp-39h]
  __int16 v27; // [rsp+78h] [rbp-31h]
  char v28; // [rsp+7Ah] [rbp-2Fh]
  int v29; // [rsp+80h] [rbp-29h]
  char v30; // [rsp+84h] [rbp-25h]
  __int16 v31; // [rsp+86h] [rbp-23h]
  char v32; // [rsp+88h] [rbp-21h]
  __int64 v33; // [rsp+90h] [rbp-19h]
  void *v34; // [rsp+98h] [rbp-11h]
  __int128 v35; // [rsp+A0h] [rbp-9h]
  LPVOID v36; // [rsp+B0h] [rbp+7h]
  __int16 v37; // [rsp+B8h] [rbp+Fh]
  char v38; // [rsp+BAh] [rbp+11h]
  int v39; // [rsp+C0h] [rbp+17h]
  char v40; // [rsp+C4h] [rbp+1Bh]
  __int16 v41; // [rsp+C6h] [rbp+1Dh]
  char v42; // [rsp+C8h] [rbp+1Fh]
  __int128 v43; // [rsp+D0h] [rbp+27h]
  __int128 v44; // [rsp+E0h] [rbp+37h]
  LPVOID v45; // [rsp+F0h] [rbp+47h]
  __int16 v46; // [rsp+F8h] [rbp+4Fh]
  char v47; // [rsp+FAh] [rbp+51h]
  RTL_SRWLOCK *v48; // [rsp+110h] [rbp+67h] BYREF

  v19 = 0x40000;
  v22 = 0;
  v21 = 4;
  v14 = 4;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  v20 = 1;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v14);
  v25 = 0LL;
  v18 = 0LL;
  v24 = v2;
  lpMem = v2;
  v27 = (__int16)v2;
  v28 = (char)v2;
  v29 = 0x40000;
  v30 = 1;
  v31 = v3;
  v32 = 2;
  v14 = v3;
  v15 = 2;
  v16 = (int)v2;
  v17 = (__int16)v2;
  v33 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v14);
  v35 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v34 = v4;
  v36 = v4;
  v37 = (__int16)v4;
  v38 = (char)v4;
  v39 = 0x40000;
  v40 = 1;
  v41 = (__int16)v4;
  v42 = 1;
  v45 = v4;
  v46 = (__int16)v4;
  v47 = (char)v4;
  AcquireSRWLockExclusive(this);
  v48 = this;
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
    (wil::details_abi::FeatureStateData *)this,
    (struct wil::details_abi::UsageIndexes *)&v19);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v48);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v19, v5, v6, v7);
  v8 = v45;
  if ( v45 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  v9 = v36;
  if ( v36 )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v9);
  }
  v10 = lpMem;
  if ( lpMem )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v10);
  }
}
