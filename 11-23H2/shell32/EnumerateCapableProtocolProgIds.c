/*
 * XREFs of EnumerateCapableProtocolProgIds @ 0x180341994
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800476DC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180067264 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801AE2B6 (-EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringA.c)
 */

__int64 __fastcall EnumerateCapableProtocolProgIds(
        unsigned __int16 *a1,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  int v4; // ebx

  v4 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
         (__int64)a2,
         4uLL);
  if ( v4 >= 0 )
  {
    EnumerateRegisteredProtocolProgIds(HKEY_CURRENT_USER, a1, a2);
    EnumerateRegisteredProtocolProgIds(HKEY_LOCAL_MACHINE, a1, a2);
  }
  return (unsigned int)v4;
}
