/*
 * XREFs of ?ProfferService@CProfferService@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x1800DDB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardCompareHelper@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardMergeHelper@USERVICE_ITEM@CProfferService@@@@@@QEAAJ_K0@Z @ 0x180087048 (-_EnsureCapacity@-$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProfferService::ProfferService(
        CProfferService *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  __int128 v4; // xmm0
  int v5; // edi
  __int64 v6; // rdx
  int v7; // ebp
  __m256i *v11; // rax
  __m256i v13; // [rsp+20h] [rbp-38h] OVERLAPPED

  v4 = (__int128)*a2;
  v5 = 0;
  v6 = *((_QWORD *)this + 2);
  v7 = *((_DWORD *)this + 10) + 1;
  v13.m256i_i64[0] = (__int64)a3;
  *(_OWORD *)&v13.m256i_u64[1] = v4;
  v13.m256i_i32[6] = v7;
  if ( v6 != *((_QWORD *)this + 4)
    || (v5 = CTSimpleArray<CProfferService::SERVICE_ITEM,4294967294,CTPolicyCoTaskMem<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardCompareHelper<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardMergeHelper<CProfferService::SERVICE_ITEM>>::_EnsureCapacity(
               (__int64)this + 8,
               v6 + 1),
        v5 >= 0) )
  {
    ++*((_QWORD *)this + 2);
    v11 = (__m256i *)(32LL * *((_QWORD *)this + 2) + *((_QWORD *)this + 1) - 32LL);
    if ( !v11 )
    {
LABEL_6:
      ++*((_DWORD *)this + 10);
      ((void (__fastcall *)(struct IServiceProvider *))a3->lpVtbl->AddRef)(a3);
      *a4 = v7;
      return (unsigned int)v5;
    }
    *v11 = v13;
  }
  if ( v5 >= 0 )
    goto LABEL_6;
  return (unsigned int)v5;
}
