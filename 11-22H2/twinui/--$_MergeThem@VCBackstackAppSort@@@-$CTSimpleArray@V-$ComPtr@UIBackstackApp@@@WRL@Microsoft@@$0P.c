/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801A4FF8
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801A4EF4 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1801A56DC (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

char *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeThem<CBackstackAppSort>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // r15
  char *v6; // rdi
  size_t v7; // rbx
  void *v8; // rbp
  __int64 *v9; // rcx
  __int64 v10; // rsi
  char *v11; // r13
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  bool v15; // bl
  char *result; // rax
  __int64 v17; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 *v19; // [rsp+30h] [rbp-58h]
  __int64 *v20; // [rsp+90h] [rbp+8h]
  char v21; // [rsp+98h] [rbp+10h]
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  char *v23; // [rsp+A8h] [rbp+20h]

  v23 = (char *)a4;
  v5 = (char *)(a4 >> 1);
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v9 = (__int64 *)&v6[v7];
  v10 = 0LL;
  v20 = (__int64 *)&v6[v7];
  v21 = 0;
  v11 = v5;
  do
  {
    v12 = *v9;
    v19 = v9;
    v17 = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    v13 = *(_QWORD *)(a1 + 16);
    v18 = 8LL * (_QWORD)v8;
    v22 = *(_QWORD *)(8LL * (_QWORD)v8 + v13);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
    v15 = (int)CBackstackAppSort::Compare(v14, &v22, &v17) > 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
    if ( v15 )
    {
      ++v11;
      v9 = ++v20;
      *(_QWORD *)&v6[8 * v10] = *v19;
      result = v23;
      if ( v11 != v23 )
        goto LABEL_7;
      result = (char *)memcpy_0(
                         &v6[8 * v10 + 8],
                         (const void *)(*(_QWORD *)(a1 + 16) + v18),
                         8LL * (_QWORD)&v23[-v10 - 1]);
      v21 = 1;
    }
    else
    {
      result = *(char **)(a1 + 16);
      v8 = (char *)v8 + 1;
      *(_QWORD *)&v6[8 * v10] = *(_QWORD *)&result[v18];
      if ( v8 == v5 )
        return result;
    }
    v9 = v20;
LABEL_7:
    ++v10;
  }
  while ( !v21 );
  return result;
}
