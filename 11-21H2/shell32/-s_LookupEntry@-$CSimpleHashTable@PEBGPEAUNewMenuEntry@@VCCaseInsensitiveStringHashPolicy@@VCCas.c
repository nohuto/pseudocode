/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800D44FC
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18008D880 (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1800D4424 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180541A80 (-_RehashTable@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCase.c)
 * Callees:
 *     ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x1800D25C8 (-CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z.c)
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x1800D4598 (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = CCaseInsensitiveStringHashPolicy::CalculateHashKey(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 == 2 )
    {
      if ( v7 == -1 )
        v7 = v6;
      goto LABEL_7;
    }
    if ( !v8 )
      break;
    if ( v8 == 1
      && CCaseInsensitiveStringCompare::CompareKey(*(const unsigned __int16 *const *)(a1 + 24LL * v6 + 8), *a3) )
    {
      return a1 + 24LL * v6;
    }
LABEL_7:
    v6 = (v6 + 1) % a2;
  }
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
