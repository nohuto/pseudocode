/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z
 * Callers:
 *     ??0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z
 *     ??0CMessageNotificationHolder@@QEAA@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@@Z
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z
 *     _lambda_20a79cf2c6e6d52769fb92b33c5e031b_::operator()
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r14
  char *v7; // rsi
  unsigned __int64 v8; // rbp
  __int64 result; // rax
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+18h] BYREF

  ppMalloc = a3;
  if ( a2 > 0xFFFFFFFE )
  {
    return 2147942522LL;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( a2 <= v4 )
  {
    return 0LL;
  }
  v5 = 2 * v4;
  if ( !is_mul_ok(v4, 2uLL) )
  {
    return 2147942934LL;
  }
  if ( v4 > 0x1000 )
  {
    v5 = v4 + 4096;
  }
  if ( a2 <= v5 )
  {
    if ( v5 > 0xFFFFFFFE )
    {
      v5 = 4294967294LL;
    }
  }
  else
  {
    v5 = a2;
  }
  v6 = 4 * v5;
  if ( !is_mul_ok(v5, 4uLL) )
  {
    return 2147942934LL;
  }
  v7 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 4 * v5);
  if ( !v7 )
  {
    return 2147942414LL;
  }
  v8 = 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v7);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
  }
  if ( v8 > v6 )
  {
    memset_0(&v7[v6], 0, v8 - v6);
  }
  result = 0LL;
  *(_QWORD *)(a1 + 24) = v5;
  *(_QWORD *)a1 = v7;
  return result;
}
