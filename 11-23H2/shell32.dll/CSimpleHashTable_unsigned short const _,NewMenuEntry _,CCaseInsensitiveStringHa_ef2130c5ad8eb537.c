/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z
 * Callers:
 *     ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 *     ?AddItem@?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAUNewMenuEntry@@@Z
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        HSTRING_HEADER *a3,
        HSTRING_HEADER *a4)
{
  void **v4; // rsi
  unsigned int *v6; // rdi
  unsigned __int64 v10; // rcx
  int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // rax

  v4 = (void **)(a1 + 16);
  v6 = (unsigned int *)(a1 + 4);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v10 = *v6;
    *v4 = 0LL;
    v11 = is_mul_ok(v10, 0x18uLL) ? CTLocalAllocPolicy::Alloc((void *)v10, 64, 24 * v10, v4) : -2147024362;
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
  }
  v12 = *v6;
  if ( *(_DWORD *)a1 > *v6 >> 1 )
  {
    v12 = 2 * v12 - 1;
LABEL_15:
    v11 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            a1,
            v12);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 8) > v12 >> 2 )
  {
    goto LABEL_15;
  }
LABEL_7:
  v13 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
          (__int64)*v4,
          *v6,
          (__int64 *)a3);
  if ( *(_DWORD *)v13 == 1 )
  {
    if ( a2 )
    {
      return (unsigned int)-2147024809;
    }
    *(_QWORD *)(v13 + 16) = a4->Reserved.Reserved1;
  }
  else
  {
    if ( *(_DWORD *)v13 == 2 )
    {
      --*(_DWORD *)(a1 + 8);
    }
    *(_QWORD *)(v13 + 8) = a3->Reserved.Reserved1;
    *(_QWORD *)(v13 + 16) = a4->Reserved.Reserved1;
    *(_DWORD *)v13 = 1;
    ++*(_DWORD *)a1;
  }
  return 0;
}
