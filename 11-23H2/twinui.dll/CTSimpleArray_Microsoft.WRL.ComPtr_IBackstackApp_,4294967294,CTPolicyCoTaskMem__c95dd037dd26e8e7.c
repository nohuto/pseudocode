/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z
 * Callees:
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     memcpy_0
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
  char *v9; // rcx
  __int64 v10; // rsi
  char *v11; // r13
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  bool v15; // bl
  char *result; // rax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+28h] [rbp-60h]
  char *v19; // [rsp+30h] [rbp-58h]
  char *v20; // [rsp+90h] [rbp+8h]
  char v21; // [rsp+98h] [rbp+10h]
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+18h] BYREF
  char *v23; // [rsp+A8h] [rbp+20h]

  v23 = (char *)a4;
  v5 = (char *)(a4 >> 1);
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v9 = &v6[v7];
  v10 = 0LL;
  v20 = &v6[v7];
  v21 = 0;
  v11 = v5;
  do
  {
    v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v9;
    v19 = v9;
    v17 = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
    v13 = *(_QWORD *)(a1 + 16);
    v18 = 8LL * (_QWORD)v8;
    v22 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(8LL * (_QWORD)v8 + v13);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
    v15 = (int)CBackstackAppSort::Compare(v14, &v22, &v17) > 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
    if ( v15 )
    {
      ++v11;
      v9 = v20 + 8;
      v20 += 8;
      *(_QWORD *)&v6[8 * v10] = *(_QWORD *)v19;
      result = v23;
      if ( v11 != v23 )
      {
        goto LABEL_7;
      }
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
      {
        return result;
      }
    }
    v9 = v20;
LABEL_7:
    ++v10;
  }
  while ( !v21 );
  return result;
}
