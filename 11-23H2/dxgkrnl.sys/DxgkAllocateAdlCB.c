/*
 * XREFs of DxgkAllocateAdlCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 *     ?SysMmLockObject@@YAJPEAUSYSMM_ADAPTER_OBJECT@@I@Z
 *     ?SysMmUnlockObject@@YAXPEAUSYSMM_ADAPTER_OBJECT@@@Z
 */

__int64 __fastcall DxgkAllocateAdlCB(__int64 a1)
{
  unsigned int v1; // eax
  struct SYSMM_ADAPTER_OBJECT *v4; // rsi
  int v5; // edi
  int v6; // edx
  int v7; // edx
  unsigned int v8; // r9d
  struct _DXGK_ADL *v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 >= 4 )
  {
    WdLogSingleEntry1(3LL, (unsigned __int64)v1 >> 2);
    return 3221225485LL;
  }
  v4 = *(struct SYSMM_ADAPTER_OBJECT **)a1;
  v5 = SysMmLockObject(*(struct SYSMM_ADAPTER_OBJECT **)a1);
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  v6 = *(_DWORD *)(a1 + 24);
  v9 = 0LL;
  v7 = v6 & 1;
  v8 = v7 | 2;
  if ( (*(_BYTE *)(a1 + 24) & 2) == 0 )
  {
    v8 = v7;
  }
  v5 = SysMmCreateAdl(v4, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), v8, &v9);
  if ( v5 < 0 )
  {
    SysMmUnlockObject(v4);
    return (unsigned int)v5;
  }
  *(_QWORD *)(a1 + 32) = v9;
  return 0LL;
}
