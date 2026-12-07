/*
 * XREFs of CDelayIAMOperations::AddOperation__lambda_408d293201316df79a8620e012e4c791___
 * Callers:
 *     ?AddDelayedOperationInternal@CApplicationManager@@UEAAJPEAUIAsyncCallback@@W4DELAY_OPERATION_TYPE@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDelayIAMOperations::AddOperation__lambda_408d293201316df79a8620e012e4c791___(
        int *a1,
        char *a2,
        int a3)
{
  int v5; // r14d
  __int64 v6; // r15
  int v7; // ebp
  bool v8; // r12
  HWND v9; // rdx
  char *v10; // rax
  void *v11; // r8
  void (__fastcall ***v12)(_QWORD, __int64); // rdi
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  int v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  CDelayIAMOperations::_AdjustOpTypeBasedOnCurrentThread((CDelayIAMOperations *)a1, (enum DELAY_OPERATION_TYPE *)&v16);
  v5 = v16;
  LODWORD(v6) = 0;
  v7 = 1;
  v8 = (unsigned int)(v16 - 2) <= 1;
  if ( CApplicationManagerUtility::IsValidWindow(*((CApplicationManagerUtility **)a1 + 2), v9)
    || v8 && *((_QWORD *)a1 + 1) )
  {
    v10 = (char *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = (void (__fastcall ***)(_QWORD, __int64))v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 2) = *a1;
      *((_DWORD *)v10 + 3) = v5;
      *(_QWORD *)v10 = &off_18079C348;
      *((_QWORD *)v10 + 2) = 0LL;
      if ( v10 + 16 != a2 )
      {
        *((_QWORD *)v10 + 2) = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
      }
      v13 = *((_QWORD *)a1 + 4);
      if ( v13 == *((_QWORD *)a1 + 6)
        && (int)CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)(a1 + 6),
                  v13 + 1,
                  v11) < 0 )
      {
        (**v12)(v12, 1LL);
      }
      else
      {
        v14 = (_QWORD *)(*((_QWORD *)a1 + 3) + 8 * (*((_QWORD *)a1 + 4))++);
        if ( v14 )
        {
          *v14 = v12;
        }
        v6 = (unsigned int)*a1;
        if ( v5 != 5 )
        {
          ++a1[14];
          if ( v8 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 1) + 56LL))(
              *((_QWORD *)a1 + 1),
              0xFFFFLL - (v5 != 2),
              v6);
          }
          else
          {
            PostMessageW(*((HWND *)a1 + 2), (v5 != 0) + 1025, 0LL, (unsigned int)v6);
          }
        }
        if ( *a1 != -1 )
        {
          v7 = *a1 + 1;
        }
        *a1 = v7;
      }
    }
  }
  return (unsigned int)v6;
}
