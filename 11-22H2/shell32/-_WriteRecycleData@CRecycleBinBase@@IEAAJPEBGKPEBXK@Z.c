/*
 * XREFs of ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x1805B4FA4
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x1805B4B4C (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x1801D684E (-_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1805B4318 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_WriteRecycleData(LPCWSTR *this, const unsigned __int16 *a2, __int64 a3, char *a4)
{
  signed int RecycleDataHandle; // eax
  int Error; // ebx
  CRecycleBinBase *v9; // rcx
  HANDLE v10; // rdi
  int v11; // r8d
  HANDLE hFile; // [rsp+30h] [rbp-38h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+38h] [rbp-30h] BYREF

  RecycleDataHandle = CRecycleBinBase::_GetRecycleDataHandle((CRecycleBinBase *)this, a2, 2, &hFile);
  Error = RecycleDataHandle;
  if ( RecycleDataHandle >= 0
    || RecycleDataHandle != -2147024713
    && !PathIsDirectoryW(this[6])
    && (Error = CRecycleBinBase::_CreateRecycleBin((unsigned __int16 **)this), Error >= 0)
    && (Error = CRecycleBinBase::_GetRecycleDataHandle(v9, a2, 2, &hFile), Error >= 0) )
  {
    v10 = hFile;
    NumberOfBytesWritten = 0;
    if ( WriteFile(hFile, a4, 0x18u, &NumberOfBytesWritten, 0LL) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( WriteFile(v10, a4 + 24, 4u, &NumberOfBytesWritten, 0LL) )
      {
        Error = 0;
        goto LABEL_11;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_11:
        v11 = *((_DWORD *)a4 + 6);
        if ( v11 )
        {
          if ( WriteFile(v10, *((LPCVOID *)a4 + 4), 2 * v11, &NumberOfBytesWritten, 0LL) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
      }
    }
    CloseHandle(v10);
  }
  return (unsigned int)Error;
}
