/*
 * XREFs of ?HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1800B92C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Add@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@PEA_K@Z @ 0x1800B8638 (-Add@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SKeyboardNotification *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rdi
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _OWORD *v10; // rcx
  _OWORD *v11; // rax
  void *v12; // r8
  _BYTE v13[1080]; // [rsp+20h] [rbp-438h] BYREF
  void *Block; // [rsp+460h] [rbp+8h] BYREF
  char *v15; // [rsp+468h] [rbp+10h]
  __int64 v16; // [rsp+470h] [rbp+18h]

  if ( *((SystemSettings::DataModel::CDefaultInputMethodListSetting **)a2 + 1) == this && *(_DWORD *)a2 == 1 )
  {
    v4 = operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    Block = v4;
    if ( v4 )
      memset_0(v4, 0, 0x408uLL);
    else
      v5 = 0LL;
    if ( v5 )
    {
      v6 = (_OWORD *)(*((_QWORD *)a2 + 2) + 376LL);
      v7 = v13;
      v8 = 8LL;
      v9 = 8LL;
      do
      {
        *v7 = *v6;
        v7[1] = v6[1];
        v7[2] = v6[2];
        v7[3] = v6[3];
        v7[4] = v6[4];
        v7[5] = v6[5];
        v7[6] = v6[6];
        v7 += 8;
        *(v7 - 1) = v6[7];
        v6 += 8;
        --v9;
      }
      while ( v9 );
      *(_QWORD *)v7 = *(_QWORD *)v6;
      v10 = v5;
      v11 = v13;
      do
      {
        *v10 = *v11;
        v10[1] = v11[1];
        v10[2] = v11[2];
        v10[3] = v11[3];
        v10[4] = v11[4];
        v10[5] = v11[5];
        v10[6] = v11[6];
        v10 += 8;
        *(v10 - 1) = v11[7];
        v11 += 8;
        --v8;
      }
      while ( v8 );
      *(_QWORD *)v10 = *(_QWORD *)v11;
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
      v15 = (char *)this + 248;
      v16 = 0LL;
      Block = v5;
      CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
        (__int64)this + 304,
        (__int64 *)&Block,
        v12);
      operator delete(Block);
      if ( this != (SystemSettings::DataModel::CDefaultInputMethodListSetting *)-248LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
    }
  }
}
