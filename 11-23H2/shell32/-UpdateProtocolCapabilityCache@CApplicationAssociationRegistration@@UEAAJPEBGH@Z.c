/*
 * XREFs of ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x18034D640
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800476DC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004797C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800479C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180553DCC (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationAssociationRegistration::UpdateProtocolCapabilityCache(
        CApplicationAssociationRegistration *this,
        unsigned __int16 *a2,
        int a3)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( g_pUrlCapabilityCache )
  {
    memset(v5, 0, sizeof(v5));
    CUrlCapabilityCache::EnsureEntry(this, a2, (struct CSimpleCaseInsensitiveOrdinalStringArray *)v5, 1);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v5);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v5);
  }
  if ( a3 )
    CBrowserRegistryCache::EnsureCache(this, 1);
  return 0LL;
}
