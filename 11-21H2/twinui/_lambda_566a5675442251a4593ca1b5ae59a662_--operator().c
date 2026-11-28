/*
 * XREFs of _lambda_566a5675442251a4593ca1b5ae59a662_::operator() @ 0x1801E6B28
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___ @ 0x1801E67FC (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStri_ea_1801E67FC.c)
 * Callees:
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801E6470 (--$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICA.c)
 */

__int64 __fastcall lambda_566a5675442251a4593ca1b5ae59a662_::operator()(
        __int64 *a1,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 *v4; // rbx
  void *v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  const unsigned __int16 *v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = a3;
  v11 = a2;
  v13 = 0LL;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v13, v10);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v4);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(
              v4,
              &v11,
              &v12) >= 0 )
  {
    v6 = *a1;
    v7 = *(_QWORD *)(*a1 + 56);
    if ( v7 != *(_QWORD *)(*a1 + 72)
      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                v6 + 48,
                v7 + 1,
                v5) >= 0 )
    {
      ++*(_QWORD *)(v6 + 56);
      v8 = (__int64 *)(*(_QWORD *)(v6 + 48) + 8LL * *(_QWORD *)(v6 + 56) - 8);
      if ( *(_QWORD *)(v6 + 48) + 8LL * *(_QWORD *)(v6 + 56) != 8 )
      {
        *v8 = v13;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
      }
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  return 1LL;
}
