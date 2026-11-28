/*
 * XREFs of ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x1800E1020
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800E2180 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A225C (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::_InsertTimeZone(
        CTimeZoneLogicSingleton *this,
        struct TIME_ZONE_INFORMATION_EX *a2)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  __int64 lpString2; // rdx
  int v6; // eax
  struct TIME_ZONE_INFORMATION_EX *v7; // rbx
  int v8; // ebp
  _QWORD *v9; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  _QWORD *v14; // rdx

  v3 = *((_QWORD *)&xmmword_180334B20 + 1);
  v4 = 0LL;
  if ( *((_QWORD *)&xmmword_180334B20 + 1) )
  {
    while ( 1 )
    {
      lpString2 = *(_QWORD *)(xmmword_180334B20 + 8 * v4);
      v6 = *((_DWORD *)a2 + 128);
      if ( v6 > *(_DWORD *)(lpString2 + 512)
        || v6 == *(_DWORD *)(lpString2 + 512) && CompareStringW(0x400u, 0, (PCNZWCH)a2, -1, (PCNZWCH)lpString2, -1) == 1 )
      {
        break;
      }
      if ( ++v4 >= v3 )
      {
        v3 = *((_QWORD *)&xmmword_180334B20 + 1);
        goto LABEL_7;
      }
    }
    v7 = a2;
    v8 = 0;
    v11 = *((_QWORD *)&xmmword_180334B20 + 1);
    v12 = v4;
    if ( v4 < *((_QWORD *)&xmmword_180334B20 + 1) )
      v12 = *((_QWORD *)&xmmword_180334B20 + 1);
    v13 = v12 + 1;
    if ( v13 > *((_QWORD *)&xmmword_180334B30 + 1) )
    {
      v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
             (__int64)&xmmword_180334B20,
             v13);
      if ( v8 < 0 )
        goto LABEL_12;
      v11 = *((_QWORD *)&xmmword_180334B20 + 1);
    }
    if ( v4 < v11 )
      memmove_0((void *)(xmmword_180334B20 + 8 * v4 + 8), (const void *)(xmmword_180334B20 + 8 * v4), 8 * (v11 - v4));
    *((_QWORD *)&xmmword_180334B20 + 1) = v13;
    v14 = (_QWORD *)(xmmword_180334B20 + 8 * v4);
    if ( v14 )
    {
      v7 = 0LL;
      *v14 = a2;
    }
  }
  else
  {
LABEL_7:
    v7 = a2;
    v8 = 0;
    if ( v3 == *((_QWORD *)&xmmword_180334B30 + 1) )
    {
      v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
             (__int64)&xmmword_180334B20,
             v3 + 1);
      if ( v8 < 0 )
        goto LABEL_12;
      v3 = *((_QWORD *)&xmmword_180334B20 + 1);
    }
    *((_QWORD *)&xmmword_180334B20 + 1) = v3 + 1;
    v9 = (_QWORD *)(xmmword_180334B20 - 8 + 8 * (v3 + 1));
    if ( v9 )
    {
      v7 = 0LL;
      *v9 = a2;
    }
  }
LABEL_12:
  operator delete(v7);
  return (unsigned int)v8;
}
