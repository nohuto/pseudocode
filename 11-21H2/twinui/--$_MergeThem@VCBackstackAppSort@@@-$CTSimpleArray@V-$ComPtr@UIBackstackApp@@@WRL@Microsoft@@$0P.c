/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18017346C
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x180173368 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x180173B7C (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

_QWORD *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeThem<CBackstackAppSort>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // r15
  char *v6; // rsi
  size_t v7; // rbx
  __int64 v8; // rdi
  __int64 *v9; // rcx
  char *v10; // r13
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rcx
  bool v14; // bl
  _QWORD *result; // rax
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v18; // [rsp+28h] [rbp-50h]
  __int64 *v19; // [rsp+80h] [rbp+8h]
  char v20; // [rsp+88h] [rbp+10h]
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF
  char *v22; // [rsp+98h] [rbp+20h]

  v22 = (char *)a4;
  v5 = (char *)(a4 >> 1);
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v9 = (__int64 *)&v6[v7];
  v19 = (__int64 *)&v6[v7];
  v10 = v5;
  v11 = 0LL;
  v20 = 0;
  do
  {
    v12 = *v9;
    v18 = v9;
    v17 = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    v21 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v8);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
    v14 = (int)CBackstackAppSort::Compare(v13, &v21, &v17) > 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
    if ( v14 )
    {
      ++v10;
      v9 = ++v19;
      *(_QWORD *)&v6[8 * v11] = *v18;
      result = v22;
      if ( v10 != v22 )
        goto LABEL_7;
      result = memcpy_0(&v6[8 * v11 + 8], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v8), 8LL * (_QWORD)&v22[-v11 - 1]);
      v20 = 1;
    }
    else
    {
      result = *(_QWORD **)(a1 + 16);
      v16 = v8++;
      *(_QWORD *)&v6[8 * v11] = result[v16];
      if ( (char *)v8 == v5 )
        return result;
    }
    v9 = v19;
LABEL_7:
    ++v11;
  }
  while ( !v20 );
  return result;
}
