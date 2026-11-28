/*
 * XREFs of ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x1801D6CBE
 * Callers:
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x1801D6E52 (-_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1805B432C (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x1805B4694 (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1801D6D76 (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 */

signed int __fastcall CRecycleBinBase::_GetRecycleDataHandle(
        CRecycleBinBase *a1,
        const unsigned __int16 *a2,
        int a3,
        _QWORD *a4)
{
  signed int result; // eax
  DWORD v7; // edx
  DWORD v8; // r8d
  DWORD dwCreationDisposition; // eax
  HANDLE FileW; // rax
  WCHAR FileName[264]; // [rsp+40h] [rbp-228h] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath(a1, a2, FileName, (unsigned __int64)a4);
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
      return ResultFromKnownLastError();
    else
      return 0;
  }
  return result;
}
