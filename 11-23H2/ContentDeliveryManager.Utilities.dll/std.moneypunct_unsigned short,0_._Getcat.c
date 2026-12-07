/*
 * XREFs of ?_Getcat@?$moneypunct@G$0A@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callers:
 *     ??$use_facet@V?$moneypunct@G$0A@@std@@@std@@YAAEBV?$moneypunct@G$0A@@0@AEBVlocale@0@@Z
 * Callees:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z
 *     ??1_Locinfo@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Init@?$_Mpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::moneypunct<unsigned short,0>::_Getcat(_QWORD *a1, __int64 *a2)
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
    v5 = operator new(0x78uLL);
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
        v7 = (char *)&word_180106C60;
      }
      v8 = std::_Locinfo::_Locinfo((std::_Locinfo *)v10, v7);
      v4 = 1;
      v5[2] = 0;
      *(_QWORD *)v5 = &std::moneypunct<unsigned short,1>::`vftable';
      *((_BYTE *)v5 + 68) = 0;
      std::_Mpunct<unsigned short>::_Init((__int64)v5, (__int64)v8, 1);
      *(_QWORD *)v5 = &std::moneypunct<unsigned short,1>::`vftable';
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
  return 3LL;
}
