/*
 * XREFs of ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 * Callers:
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z
 *     ?_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::_ReadRecycleData(CRecycleBinBase *this, WCHAR *a2, struct RecycleDataV2 *a3)
{
  int RecycleDataHandle; // esi
  _DWORD *v5; // rbx
  void *v6; // rcx
  DWORD v7; // edi
  void *v8; // rbx
  void *v9; // rdi
  void *v10; // rcx
  HANDLE hFile; // [rsp+30h] [rbp-D0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID lpBuffer; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE Buffer[544]; // [rsp+50h] [rbp-B0h] BYREF

  RecycleDataHandle = CRecycleBinBase::_GetRecycleDataHandle(this, a2, 1, &hFile);
  if ( RecycleDataHandle >= 0 )
  {
    NumberOfBytesRead = 0;
    if ( !ReadFile(hFile, a3, 0x18u, &NumberOfBytesRead, 0LL) )
    {
      RecycleDataHandle = ResultFromKnownLastError();
      if ( RecycleDataHandle < 0 )
      {
        goto LABEL_26;
      }
    }
    if ( NumberOfBytesRead == 24 && *(_DWORD *)a3 )
    {
      RecycleDataHandle = 0;
      if ( *(_DWORD *)a3 != 1 )
      {
        if ( *(_DWORD *)a3 == 2 )
        {
          v5 = (_DWORD *)((char *)a3 + 24);
          if ( ReadFile(hFile, (char *)a3 + 24, 4u, &NumberOfBytesRead, 0LL)
            || (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle >= 0) )
          {
            if ( *v5 )
            {
              lpBuffer = 0LL;
              RecycleDataHandle = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1, (unsigned int)*v5, &lpBuffer);
              if ( RecycleDataHandle < 0 )
              {
                v8 = lpBuffer;
              }
              else
              {
                v7 = 2 * *v5;
                v8 = lpBuffer;
                if ( ReadFile(hFile, lpBuffer, v7, &NumberOfBytesRead, 0LL)
                  || (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle >= 0) )
                {
                  if ( NumberOfBytesRead == v7 )
                  {
                    RecycleDataHandle = 0;
                    v9 = v8;
                    v8 = 0LL;
                    lpBuffer = 0LL;
                    v10 = (void *)*((_QWORD *)a3 + 4);
                    *((_QWORD *)a3 + 4) = 0LL;
                    CoTaskMemFree(v10);
                    *((_QWORD *)a3 + 4) = v9;
                  }
                  else
                  {
                    RecycleDataHandle = -2147467259;
                  }
                }
              }
              CoTaskMemFree(v8);
            }
          }
        }
        goto LABEL_26;
      }
      if ( SetFilePointer(hFile, 0, 0LL, 0) == -1
        && (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle < 0)
        || !ReadFile(hFile, Buffer, 0x220u, &NumberOfBytesRead, 0LL)
        && (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle < 0) )
      {
LABEL_26:
        CloseHandle(hFile);
        return (unsigned int)RecycleDataHandle;
      }
      if ( NumberOfBytesRead == 544 )
      {
        RecycleDataHandle = 0;
        RecycleDataV2::_Initialize((const struct RecycleDataV1 *)Buffer, a3);
        goto LABEL_26;
      }
    }
    RecycleDataHandle = -2147467259;
    goto LABEL_26;
  }
  return (unsigned int)RecycleDataHandle;
}
