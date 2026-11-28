/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x180076338
 * Callers:
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x1800992D0 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     ??0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800BAC6C (--0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z.c)
 *     _lambda_20a79cf2c6e6d52769fb92b33c5e031b_::operator() @ 0x1802A65B8 (_lambda_20a79cf2c6e6d52769fb92b33c5e031b_--operator().c)
 *     ??0CMessageNotificationHolder@@QEAA@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@@Z @ 0x1803E49C8 (--0CMessageNotificationHolder@@QEAA@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 * Callees:
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  char *v10; // rbp
  unsigned __int64 v11; // r15
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+18h] BYREF

  ppMalloc = a3;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      v7 = v5;
      v8 = v5 + 4096;
      if ( v7 <= 0x1000 )
        v8 = v6;
      if ( a2 <= v8 )
      {
        if ( v8 > 0xFFFFFFFE )
          v8 = 4294967294LL;
      }
      else
      {
        v8 = a2;
      }
      v9 = 4 * v8;
      if ( is_mul_ok(v8, 4uLL) )
      {
        v10 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 4 * v8);
        if ( v10 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v10);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            if ( v11 > v9 )
              memset_0(&v10[v9], 0, v11 - v9);
          }
          *(_QWORD *)(a1 + 24) = v8;
          *(_QWORD *)a1 = v10;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v4;
}
