/*
 * XREFs of ??1?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ
 * Callers:
 *     ??1?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@QEAA@XZ
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_81c76dce45cb960f23b9a516c9535c19_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_81c76dce45cb960f23b9a516c9535c19_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
HLOCAL __fastcall CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(
        __int64 a1)
{
  int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // rdi
  char v6; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = &v6;
  v2 = 1;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 4) )
      {
        break;
      }
      if ( *(_DWORD *)(v3 + 24 * v4) == 1 )
      {
        v2 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_81c76dce45cb960f23b9a516c9535c19_>(
               (__int64)&v7,
               (LPVOID *)(v3 + 8 + 24 * v4),
               v3 + 8 * (3 * v4 + 2));
        v3 = *(_QWORD *)(a1 + 16);
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  return CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
