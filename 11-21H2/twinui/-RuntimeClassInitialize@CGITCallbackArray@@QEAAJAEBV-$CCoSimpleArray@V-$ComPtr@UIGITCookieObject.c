/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x18005A680
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18005A3B0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18007CF10 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCallbackArray::RuntimeClassInitialize(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v4; // rbx
  unsigned int v5; // edi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  char *v9; // rbp
  unsigned __int64 v10; // r15
  __int64 *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 *v14; // rdx
  __int64 v15; // rcx
  int v17; // eax
  unsigned int v18; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  if ( !v2 )
    return 0LL;
  v4 = a1 + 48;
  v5 = -2147024774;
  if ( v2 > 0xFFFFFFFE )
  {
LABEL_25:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x5F, (int)"shell\\lib\\gitreglist.cpp", (const char *)v5);
    return v5;
  }
  v6 = *(_QWORD *)(a1 + 72);
  if ( v2 <= v6 )
    goto LABEL_15;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    goto LABEL_26;
  if ( v6 > 0x1000 )
    v7 = v6 + 4096;
  if ( v2 <= v7 )
  {
    if ( v7 > 0xFFFFFFFE )
      v7 = 4294967294LL;
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 8);
  }
  v8 = 8 * v7;
  if ( !is_mul_ok(v7, 8uLL) )
  {
LABEL_26:
    v5 = -2147024362;
    goto LABEL_25;
  }
  v9 = (char *)CoTaskMemRealloc(*(LPVOID *)v4, 8 * v7);
  if ( !v9 )
  {
    v5 = -2147024882;
    goto LABEL_25;
  }
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v9);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v10 > v8 )
      memset_0(&v9[v8], 0, v10 - v8);
  }
  *(_QWORD *)(v4 + 24) = v7;
  *(_QWORD *)v4 = v9;
LABEL_15:
  v11 = *(__int64 **)a2;
  v12 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
  if ( v11 == (__int64 *)v12 )
    return 0LL;
  while ( 1 )
  {
    v13 = *(_QWORD *)(v4 + 8);
    if ( v13 == *(_QWORD *)(v4 + 24) )
    {
      v17 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
              v4,
              v13 + 1);
      v18 = v17;
      if ( v17 < 0 )
        break;
    }
    v14 = (__int64 *)(*(_QWORD *)v4 + 8 * (*(_QWORD *)(v4 + 8))++);
    if ( v14 )
    {
      v15 = *v11;
      *v14 = *v11;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    }
    if ( ++v11 == (__int64 *)v12 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
