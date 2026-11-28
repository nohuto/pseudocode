/*
 * XREFs of ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1801A56DC
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801A4EF4 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801A4FF8 (--$_MergeThem@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIBackstackApp@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A4E98 (--$As@UIBackstackApp@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIBacksta.c)
 *     ?_CompareTimestamp@CBackstackAppSort@@IEBAHPEAUIBackstackApp@@0@Z @ 0x1801A602C (-_CompareTimestamp@CBackstackAppSort@@IEBAHPEAUIBackstackApp@@0@Z.c)
 */

__int64 __fastcall CBackstackAppSort::Compare(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ****a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v3; // ebx
  CBackstackAppSort *v5; // rcx
  struct IBackstackApp *v7; // [rsp+30h] [rbp+8h] BYREF
  struct IBackstackApp *v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v8 = 0LL;
  v7 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IBackstackApp>(a2, (__int64 *)&v8) >= 0
    && (int)Microsoft::WRL::ComPtr<IUnknown>::As<IBackstackApp>(a3, (__int64 *)&v7) >= 0 )
  {
    v3 = CBackstackAppSort::_CompareTimestamp(v5, v8, v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return v3;
}
