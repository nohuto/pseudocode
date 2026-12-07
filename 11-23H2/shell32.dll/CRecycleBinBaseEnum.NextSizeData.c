/*
 * XREFs of ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z
 * Callers:
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ
 * Callees:
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRecycleBinBaseEnum::NextSizeData(CRecycleBinBaseEnum *this, unsigned __int64 *a2)
{
  int v4; // r8d
  CRecycleBinBase *v5; // rcx
  _FILETIME v7[3]; // [rsp+28h] [rbp-280h] BYREF
  struct _WIN32_FIND_DATAW v8; // [rsp+40h] [rbp-268h] BYREF

  v4 = CRecycleBinBaseEnum::NextItem(this, 0, &v8);
  if ( v4 >= 0 )
  {
    if ( (v8.dwFileAttributes & 0x10) != 0 )
    {
      v4 = PathCchCombine(v8.cFileName, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), v8.cFileName);
      if ( v4 >= 0 )
      {
        v4 = CRecycleBinBase::_ReadCompactData(v5, &v8, v7);
        if ( v4 >= 0 )
        {
          *a2 = (unsigned __int64)v7[1];
        }
      }
    }
    else
    {
      *a2 = __PAIR64__(v8.nFileSizeHigh, v8.nFileSizeLow);
    }
  }
  return (unsigned int)v4;
}
