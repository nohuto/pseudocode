/*
 * XREFs of ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x1801AAFD4
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801AF680 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
        _QWORD *a1,
        __int64 a2,
        const FILETIME **a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r14
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  LONG v12; // ecx

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CompareFileTime(*a3 + 5, (const FILETIME *)(*(_QWORD *)(*a1 + 8 * v11) + 40LL));
    if ( v12 <= 0 )
      break;
    if ( v11 )
      v10 = v11 - 1;
    else
      v8 = -2147319765;
LABEL_9:
    if ( v10 < v9 )
    {
      v8 = -2147319765;
LABEL_13:
      if ( v12 >= 0 )
        v9 = v11;
      *a4 = v9;
      return v8;
    }
    if ( (v8 & 0x80000000) != 0 )
      goto LABEL_13;
  }
  if ( v12 < 0 )
  {
    v9 = v11 + 1;
    goto LABEL_9;
  }
  for ( ; v11; --v11 )
  {
    if ( CompareFileTime(*a3 + 5, (const FILETIME *)(*(_QWORD *)(*a1 + 8 * v11 - 8) + 40LL)) )
      break;
  }
  *a4 = v11;
  return v8;
}
