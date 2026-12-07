/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z
 * Callers:
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z
 *     ?CMockSuggestionsTask_CreateInstance@@YAJIPEAV?$CCoSimpleArray@PEAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@PEBG1PEAUITypeAheadProviderEventSink@@PEAU_GUID@@AEBU3@PEAPEAX@Z
 *     ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z
 *     ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z
 *     ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z
 *     ?SetResults@CMockHistoryProvider@@UEAAJIPEAPEBG@Z
 *     _lambda_074df362237226fbe56cb3063f2ba618_::operator()
 *     _MergeExtensionListIntoArray
 *     EnumerateCapableProtocolProgIds
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z
 */

__int64 __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  int v3; // r8d
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v3 = 0;
    if ( a2 > v4 )
    {
      v5 = 2 * v4;
      if ( !is_mul_ok(v4, 2uLL) )
      {
        return (unsigned int)-2147024362;
      }
      v6 = v4;
      v7 = v4 + 4096;
      if ( v6 <= 0x1000 )
      {
        v7 = v5;
      }
      if ( a2 <= v7 )
      {
        if ( v7 > 0xFFFFFFFE )
        {
          v7 = 4294967294LL;
        }
      }
      else
      {
        v7 = a2;
      }
      v9[0] = 0LL;
      if ( is_mul_ok(v7, 8uLL) )
      {
        v3 = CTCoAllocPolicy::Realloc(v9, (v7 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v7, v9);
        if ( v3 >= 0 )
        {
          *(void **)a1 = v9[0];
          *(_QWORD *)(a1 + 24) = v7;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
