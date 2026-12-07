/*
 * XREFs of ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z
 * Callers:
 *     ?CleanupHistoryItems@@YAJ_N@Z
 * Callees:
 *     ?Compare@CCompareHistoryItems@@QEBAHAEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rdi
  unsigned int v7; // r11d
  __int64 v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  int v11; // r8d
  unsigned __int64 v12; // r10
  __int64 *v13; // rbx

  *a4 = 0LL;
  v4 = a1[1];
  v7 = -2147319765;
  if ( !v4 )
  {
    return v7;
  }
  v8 = *a1;
  v9 = 0LL;
  v10 = v4 - 1;
  while ( 1 )
  {
    v11 = CCompareHistoryItems::Compare((__int64)a1, (__int64 *)(v8 + 8 * ((v10 + v9) >> 1)), a3);
    if ( v11 <= 0 )
    {
      break;
    }
    if ( v12 )
    {
      v10 = v12 - 1;
    }
    else
    {
      v7 = -2147319765;
    }
LABEL_9:
    if ( v10 < v9 )
    {
      v7 = -2147319765;
LABEL_13:
      if ( v11 >= 0 )
      {
        v9 = v12;
      }
      *a4 = v9;
      return v7;
    }
    if ( (v7 & 0x80000000) != 0 )
    {
      goto LABEL_13;
    }
  }
  if ( v11 < 0 )
  {
    v9 = v12 + 1;
    goto LABEL_9;
  }
  if ( v12 )
  {
    v13 = (__int64 *)(v8 + 8 * ((v10 + v9) >> 1) - 8);
    do
    {
      if ( (unsigned int)CCompareHistoryItems::Compare((__int64)a1, v13, a3) )
      {
        break;
      }
      --v13;
      --v12;
    }
    while ( v12 );
  }
  *a4 = v12;
  return v7;
}
