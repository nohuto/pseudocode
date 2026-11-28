/*
 * XREFs of ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18006FA10
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18006F428 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180070FEC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800711E0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180091D90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800C8E10 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
        HANDLE hFile,
        __int64 a2,
        DWORD a3,
        __int64 a4)
{
  DWORD v5; // ebx
  DWORD FileSize; // eax
  wil *v8; // rcx
  LPVOID *v9; // rdx
  wil::details *v10; // rcx
  unsigned int LastErrorFailHr; // ebx
  __int64 result; // rax
  LPVOID *v13; // rax
  _BYTE *v14; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-48h] BYREF
  LPVOID lpBuffer[2]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-30h]
  unsigned __int64 v18; // [rsp+50h] [rbp-28h]

  try
  {
    v5 = a3;
    if ( a3 != -1 )
      goto LABEL_5;
    FileSize = GetFileSize(hFile, 0LL);
    v5 = FileSize;
    if ( FileSize == -1 )
      return 2147942413LL;
    if ( !FileSize )
    {
      v14 = (_BYTE *)a4;
      if ( *(_QWORD *)(a4 + 24) >= 0x10uLL )
        v14 = *(_BYTE **)a4;
      *(_QWORD *)(a4 + 16) = 0LL;
      *v14 = 0;
      result = 0LL;
    }
    else
    {
LABEL_5:
      std::string::string(lpBuffer, v5, 0LL);
      v9 = lpBuffer;
      if ( v18 >= 0x10 )
        v9 = (LPVOID *)lpBuffer[0];
      if ( ReadFile(hFile, v9, v5, &NumberOfBytesRead, 0LL) )
      {
        if ( NumberOfBytesRead > v17 )
        {
          std::string::append(lpBuffer, NumberOfBytesRead - v17, 0);
        }
        else
        {
          v13 = lpBuffer;
          if ( v18 >= 0x10 )
            v13 = (LPVOID *)lpBuffer[0];
          v17 = NumberOfBytesRead;
          *((_BYTE *)v13 + NumberOfBytesRead) = 0;
        }
        std::string::operator=(a4, lpBuffer);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)lpBuffer);
        result = 0LL;
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v10);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)lpBuffer);
        result = LastErrorFailHr;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v8);
  }
  return result;
}
