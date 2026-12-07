/*
 * XREFs of ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z
 * Callers:
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z
 */

bool __fastcall CTemplateDownloadTask::Contains(CTemplateDownloadTask *this, const unsigned __int16 *a2)
{
  LPCWCH v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                         (_QWORD *)this + 2,
                         (__int64)a2,
                         &v3,
                         &v4) != -2147319765;
}
