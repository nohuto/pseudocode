/*
 * XREFs of ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z
 * Callers:
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z
 *     ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        _QWORD *a1,
        __int64 a2,
        LPCWCH *a3,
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
  {
    return v8;
  }
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11), -1, *a3, -1, 1) - 2;
    if ( v12 <= 0 )
    {
      break;
    }
    if ( v11 )
    {
      v10 = v11 - 1;
    }
    else
    {
      v8 = -2147319765;
    }
LABEL_9:
    if ( v10 < v9 )
    {
      v8 = -2147319765;
LABEL_13:
      if ( v12 >= 0 )
      {
        v9 = v11;
      }
      *a4 = v9;
      return v8;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      goto LABEL_13;
    }
  }
  if ( v12 < 0 )
  {
    v9 = v11 + 1;
    goto LABEL_9;
  }
  for ( ; v11; --v11 )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11 - 8), -1, *a3, -1, 1) != 2 )
    {
      break;
    }
  }
  *a4 = v11;
  return v8;
}
