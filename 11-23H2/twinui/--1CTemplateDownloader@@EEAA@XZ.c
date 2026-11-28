/*
 * XREFs of ??1CTemplateDownloader@@EEAA@XZ @ 0x1801C7428
 * Callers:
 *     ??_ECTemplateDownloader@@EEAAPEAXI@Z @ 0x1801C7C60 (--_ECTemplateDownloader@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180058EF0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTemplateDownloader::~CTemplateDownloader(CTemplateDownloader *this)
{
  unsigned __int64 *v2; // rsi
  unsigned __int64 v3; // rbx
  unsigned __int64 i; // rbp
  unsigned __int64 *v5; // rsi
  unsigned __int64 j; // rbp
  unsigned __int64 k; // rbp
  unsigned __int64 m; // rbp
  unsigned __int64 n; // rbp
  unsigned __int64 ii; // rsi

  *(_QWORD *)this = &CTemplateDownloader::`vftable';
  v2 = (unsigned __int64 *)((char *)this + 344);
  v3 = 0LL;
  if ( *((_QWORD *)this + 42) )
  {
    for ( i = 0LL; i < *v2; ++i )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 42) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 42));
    *((_QWORD *)this + 42) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  v5 = (unsigned __int64 *)((char *)this + 312);
  if ( *((_QWORD *)this + 38) )
  {
    for ( j = 0LL; j < *v5; ++j )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 38) + 8 * j));
    CoTaskMemFree(*((LPVOID *)this + 38));
    *((_QWORD *)this + 38) = 0LL;
  }
  *v5 = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  for ( k = 0LL; k < *((_QWORD *)this + 35); ++k )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 34) + 8 * k));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 272);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 272);
  for ( m = 0LL; m < *((_QWORD *)this + 31); ++m )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 30) + 8 * m));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 240);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 240);
  for ( n = 0LL; n < *((_QWORD *)this + 27); ++n )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 26) + 8 * n));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 208);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 208);
  for ( ii = 0LL; ii < *((_QWORD *)this + 23); ++ii )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 22) + 8 * ii));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 176);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 176);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  if ( *((_QWORD *)this + 7) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 6) + 8 * v3++));
    while ( v3 < *((_QWORD *)this + 7) );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 48);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}
