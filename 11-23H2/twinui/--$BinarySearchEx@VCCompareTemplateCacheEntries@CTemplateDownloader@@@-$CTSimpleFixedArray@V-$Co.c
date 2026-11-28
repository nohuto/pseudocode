/*
 * XREFs of ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801C6764
 * Callers:
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x1801C7E34 (-AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801C86D0 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801C8BFC (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801C96DC (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r14
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  int v12; // ecx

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
    v12 = _wcsicmp(*(const wchar_t **)(*(_QWORD *)(*a1 + 8 * v11) + 16LL), *(const wchar_t **)(*(_QWORD *)a3 + 16LL));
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
    if ( _wcsicmp(*(const wchar_t **)(*(_QWORD *)(*a1 + 8 * v11 - 8) + 16LL), *(const wchar_t **)(*(_QWORD *)a3 + 16LL)) )
      break;
  }
  *a4 = v11;
  return v8;
}
