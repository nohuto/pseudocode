/*
 * XREFs of ?_Getcat@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callers:
 *     ??$use_facet@V?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z
 * Callees:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z
 *     ??1_Locinfo@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Init@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getcat(
        _QWORD *a1,
        __int64 *a2)
{
  char v4; // si
  _DWORD *v5; // rbx
  __int64 v6; // rax
  char *v7; // rdx
  std::_Locinfo *v8; // rax
  void *v10[16]; // [rsp+28h] [rbp-80h] BYREF

  v4 = 0;
  if ( a1 && !*a1 )
  {
    v5 = operator new(0x60uLL);
    if ( v5 )
    {
      v6 = *a2;
      if ( *a2 )
      {
        v7 = *(char **)(v6 + 40);
        if ( !v7 )
        {
          v7 = (char *)(v6 + 48);
        }
      }
      else
      {
        v7 = (char *)&word_1800E6820;
      }
      v8 = std::_Locinfo::_Locinfo((std::_Locinfo *)v10, v7);
      v4 = 1;
      v5[2] = 0;
      *(_QWORD *)v5 = &std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::`vftable';
      std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Init((__int64)v5, (__int64)v8);
    }
    else
    {
      v5 = 0LL;
    }
    *a1 = v5;
    if ( (v4 & 1) != 0 )
    {
      std::_Locinfo::~_Locinfo(v10);
    }
  }
  return 5LL;
}
