/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CGITCallbackArray::RuntimeClassInitialize(__int64 a1, __int64 a2, IMalloc *a3)
{
  unsigned __int64 v3; // rsi
  __int64 v6; // rdi
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r14
  char *v13; // rbp
  unsigned __int64 v14; // rbx
  __int64 *v15; // rbx
  __int64 v16; // rbp
  __int64 v17; // rcx
  int v18; // esi
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  if ( !v3 )
  {
    return 0LL;
  }
  v6 = a1 + 48;
  v7 = -2147024774;
  if ( v3 <= 0xFFFFFFFE )
  {
    v8 = *(_QWORD *)(a1 + 72);
    if ( v3 <= v8 )
    {
LABEL_16:
      v15 = *(__int64 **)a2;
      v16 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
      while ( 1 )
      {
        if ( v15 == (__int64 *)v16 )
        {
          return 0LL;
        }
        v17 = *(_QWORD *)(v6 + 8);
        v18 = 0;
        if ( v17 != *(_QWORD *)(v6 + 24)
          || (v23 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                      v6,
                      v17 + 1,
                      a3),
              v17 = *(_QWORD *)(v6 + 8),
              v18 = v23,
              v23 >= 0) )
        {
          v19 = v17 + 1;
          v20 = *(_QWORD *)v6 - 8LL;
          *(_QWORD *)(v6 + 8) = v19;
          v21 = (__int64 *)(v20 + 8 * v19);
          if ( !v21 )
          {
            goto LABEL_23;
          }
          v22 = *v15;
          *v21 = *v15;
          if ( v22 )
          {
            (*(void (__fastcall **)(__int64, __int64 *, IMalloc *))(*(_QWORD *)v22 + 8LL))(v22, v21, a3);
          }
        }
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            99LL,
            (__int64)"shell\\lib\\gitreglist.cpp",
            (const char *)(unsigned int)v18);
          return (unsigned int)v18;
        }
LABEL_23:
        ++v15;
      }
    }
    v9 = 2 * v8;
    if ( !is_mul_ok(v8, 2uLL) )
    {
      goto LABEL_29;
    }
    v10 = v8;
    v11 = v8 + 4096;
    if ( v10 <= 0x1000 )
    {
      v11 = v9;
    }
    if ( v3 <= v11 )
    {
      v3 = v11;
      if ( v11 > 0xFFFFFFFE )
      {
        v3 = 4294967294LL;
      }
    }
    v12 = 8 * v3;
    if ( is_mul_ok(v3, 8uLL) )
    {
      v13 = (char *)CoTaskMemRealloc(*(LPVOID *)v6, 8 * v3);
      if ( v13 )
      {
        v14 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v14 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v13);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        if ( v14 > v12 )
        {
          memset_0(&v13[v12], 0, v14 - v12);
        }
        *(_QWORD *)(v6 + 24) = v3;
        *(_QWORD *)v6 = v13;
        goto LABEL_16;
      }
      v7 = -2147024882;
    }
    else
    {
LABEL_29:
      v7 = -2147024362;
    }
  }
  wil::details::in1diag3::Return_Hr(retaddr, 95LL, (__int64)"shell\\lib\\gitreglist.cpp", (const char *)v7);
  return v7;
}
