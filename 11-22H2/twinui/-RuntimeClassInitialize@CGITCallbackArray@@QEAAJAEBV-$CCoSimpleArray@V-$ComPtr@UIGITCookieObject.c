/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180024A90
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180023A70 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x1800251E0 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x18006B9B0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCallbackArray::RuntimeClassInitialize(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 v5; // rdi
  unsigned int v6; // ebx
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r14
  char *v12; // rbp
  unsigned __int64 v13; // rbx
  __int64 *v14; // rbx
  __int64 v15; // rbp
  __int64 v16; // rcx
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 *v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  int v23; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  if ( !v2 )
    return 0LL;
  v5 = a1 + 48;
  v6 = -2147024774;
  if ( v2 <= 0xFFFFFFFE )
  {
    v7 = *(_QWORD *)(a1 + 72);
    if ( v2 <= v7 )
    {
LABEL_16:
      v14 = *(__int64 **)a2;
      v15 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
      while ( 1 )
      {
        if ( v14 == (__int64 *)v15 )
          return 0LL;
        v16 = *(_QWORD *)(v5 + 8);
        v17 = 0;
        if ( v16 != *(_QWORD *)(v5 + 24)
          || (v22 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                      v5,
                      v16 + 1),
              v16 = *(_QWORD *)(v5 + 8),
              v17 = v22,
              v22 >= 0) )
        {
          v18 = v16 + 1;
          v19 = *(_QWORD *)v5 - 8LL;
          *(_QWORD *)(v5 + 8) = v18;
          v20 = (__int64 *)(v19 + 8 * v18);
          if ( !v20 )
            goto LABEL_23;
          v21 = *v14;
          *v20 = *v14;
          if ( v21 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
        }
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x63,
            (unsigned int)"shell\\lib\\gitreglist.cpp",
            (const char *)(unsigned int)v17,
            v23);
          return (unsigned int)v17;
        }
LABEL_23:
        ++v14;
      }
    }
    v8 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
      goto LABEL_29;
    v9 = v7;
    v10 = v7 + 4096;
    if ( v9 <= 0x1000 )
      v10 = v8;
    if ( v2 <= v10 )
    {
      v2 = v10;
      if ( v10 > 0xFFFFFFFE )
        v2 = 4294967294LL;
    }
    v11 = 8 * v2;
    if ( is_mul_ok(v2, 8uLL) )
    {
      v12 = (char *)CoTaskMemRealloc(*(LPVOID *)v5, 8 * v2);
      if ( v12 )
      {
        v13 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v13 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v12);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
        }
        if ( v13 > v11 )
          memset_0(&v12[v11], 0, v13 - v11);
        *(_QWORD *)(v5 + 24) = v2;
        *(_QWORD *)v5 = v12;
        goto LABEL_16;
      }
      v6 = -2147024882;
    }
    else
    {
LABEL_29:
      v6 = -2147024362;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (unsigned int)"shell\\lib\\gitreglist.cpp",
    (const char *)v6,
    v23);
  return v6;
}
