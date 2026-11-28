/*
 * XREFs of ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1801D6330
 * Callers:
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x1805B3890 (-Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800B1E2C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x1801A1EDC (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1805B4C3C (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::GetFileData(PCWSTR *this, WCHAR *a2, struct tagDELETEDITEM *a3)
{
  WCHAR *v4; // rdi
  int RecycleData; // ebx
  CRecycleBinBase *v7; // rcx
  void *v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-268h] BYREF
  __int64 v11; // [rsp+28h] [rbp-260h]
  __int64 v12; // [rsp+30h] [rbp-258h]
  int v13; // [rsp+38h] [rbp-250h]
  LPVOID pv; // [rsp+40h] [rbp-248h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = a2;
  RecycleData = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      RecycleData = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
      if ( RecycleData >= 0 )
      {
        if ( PathIsFileSpecW(v4) )
        {
          RecycleData = PathCchCombine(pszPathOut, 0x104uLL, this[6], v4);
          if ( RecycleData < 0 )
            return (unsigned int)RecycleData;
          v4 = pszPathOut;
        }
        if ( (PathComparePaths((WCHAR *)this[6], v4) & 4) != 0 )
        {
          v13 = 0;
          pv = 0LL;
          RecycleData = CRecycleBinBase::_ReadRecycleData(v7, v4, (struct RecycleDataV2 *)v10);
          if ( RecycleData >= 0 )
          {
            *((_QWORD *)a3 + 1) = v12;
            *(_QWORD *)a3 = v11;
            RecycleData = InitDeletedItem((const unsigned __int16 *)pv, v4, a3);
          }
          v8 = pv;
          pv = 0LL;
          CoTaskMemFree(v8);
        }
        else
        {
          return (unsigned int)-2147024809;
        }
      }
    }
  }
  return (unsigned int)RecycleData;
}
