/*
 * XREFs of ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z
 * Callers:
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z
 * Callees:
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

signed int __fastcall CRecycleBinBase::_GetRecycleDataHandle(CRecycleBinBase *a1, WCHAR *a2, int a3, _QWORD *a4)
{
  signed int result; // eax
  DWORD v7; // edx
  DWORD v8; // r8d
  DWORD dwCreationDisposition; // eax
  HANDLE FileW; // rax
  WCHAR FileName[264]; // [rsp+40h] [rbp-228h] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath(a1, a2, (char *)FileName);
  if ( result >= 0 )
  {
    if ( a3 == 2 )
    {
      v7 = 0x40000000;
      v8 = 0;
      dwCreationDisposition = 1;
    }
    else
    {
      dwCreationDisposition = 3;
      v7 = 65537;
      v8 = 5;
    }
    FileW = CreateFileW(FileName, v7, v8, 0LL, dwCreationDisposition, 0, 0LL);
    *a4 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      return ResultFromKnownLastError();
    }
    else
    {
      return 0;
    }
  }
  return result;
}
