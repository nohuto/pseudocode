/*
 * XREFs of ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x18036EE68
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18036F400 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v5; // r10d
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r11
  unsigned int v9; // r8d
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax

  *a4 = 0LL;
  v4 = a1[1];
  v5 = -2147319765;
  if ( v4 )
  {
    v6 = *a1;
    v7 = v4 - 1;
    v8 = 0LL;
    v5 = 0;
    v9 = *(_DWORD *)(*(_QWORD *)a3 + 24LL);
    while ( 1 )
    {
      v10 = (v7 + v8) >> 1;
      v11 = *(_QWORD *)(v6 + 8 * v10);
      if ( *(_DWORD *)(v11 + 24) == v9 )
        break;
      if ( *(_DWORD *)(v11 + 24) <= v9 )
      {
        v12 = -1;
        v8 = v10 + 1;
      }
      else
      {
        v12 = 1;
        if ( v10 )
          v7 = v10 - 1;
        else
          v5 = -2147319765;
      }
      if ( v7 < v8 )
      {
        v5 = -2147319765;
LABEL_13:
        if ( v12 >= 0 )
          v8 = v10;
        *a4 = v8;
        return (unsigned int)v5;
      }
      if ( v5 < 0 )
        goto LABEL_13;
    }
    if ( v10 )
    {
      v13 = v6 - 8 + 8 * v10;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v13 + 24LL) != v9 )
          break;
        v13 -= 8LL;
        --v10;
      }
      while ( v10 );
    }
    *a4 = v10;
  }
  return (unsigned int)v5;
}
