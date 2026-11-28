/*
 * XREFs of ??1?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ @ 0x180056524
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18000A214 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ??1?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@QEAA@XZ @ 0x1805DDB2C (--1-$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@QEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800565C8 (-RemoveAll@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseIns.c)
 *     ??$s_EnumAdaptor@V_lambda_81c76dce45cb960f23b9a516c9535c19_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_81c76dce45cb960f23b9a516c9535c19_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x18006CEC8 (--$s_EnumAdaptor@V_lambda_81c76dce45cb960f23b9a516c9535c19_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  char v9; // [rsp+20h] [rbp-28h] BYREF
  char *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = &v9;
  v3 = 1LL;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 4) )
        break;
      a2 = 3 * v5;
      if ( *(_DWORD *)(v4 + 24 * v5) == 1 )
      {
        v3 = (unsigned int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_81c76dce45cb960f23b9a516c9535c19_>(
                             &v10,
                             v4 + 8 + 24 * v5,
                             v4 + 8 * (a2 + 2));
        v4 = *(_QWORD *)(a1 + 16);
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)v3 );
  }
  CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    a1,
    a2,
    v3);
  return CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
           a1,
           v6,
           v7);
}
