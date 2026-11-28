/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveWindowMessageNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAAJ_K0@Z @ 0x1800699DC
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180047470 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x1803E8EBC (-Advise@-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindow.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180069AC4 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<IImmersiveWindowMessageNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveWindowMessageNotificationInternal *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  char *v10; // rax
  char *v11; // rbp
  unsigned __int64 v12; // rax

  v3 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v3 = 0;
    if ( a2 > v4 )
    {
      v6 = 2 * v4;
      if ( !is_mul_ok(v4, 2uLL) )
        return (unsigned int)-2147024362;
      v7 = v4;
      v8 = v4 + 4096;
      if ( v7 <= 0x1000 )
        v8 = v6;
      if ( a2 > v8 )
      {
        v8 = a2;
      }
      else if ( v8 > 0xFFFFFFFE )
      {
        v8 = 4294967294LL;
      }
      v9 = 8 * v8;
      if ( is_mul_ok(v8, 8uLL) )
      {
        v10 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v8);
        v11 = v10;
        if ( v10 )
        {
          v12 = CTCoAllocPolicy::_CoTaskMemSize(v10);
          if ( v12 > v9 )
            memset_0(&v11[v9], 0, v12 - v9);
          *(_QWORD *)(a1 + 24) = v8;
          *(_QWORD *)a1 = v11;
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
  return v3;
}
