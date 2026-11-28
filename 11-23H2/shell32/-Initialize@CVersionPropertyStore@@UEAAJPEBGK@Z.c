/*
 * XREFs of ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z @ 0x1800C60B0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CVersionPropertyStore::Initialize(CVersionPropertyStore *this, const unsigned __int16 *a2, char a3)
{
  DWORD FileVersionInfoSize; // eax
  SIZE_T v6; // rsi
  HLOCAL lpData; // rax
  DWORD v8; // eax
  SIZE_T v9; // rsi
  HLOCAL v10; // rax
  _WORD *v11; // rax
  __int64 v12; // rdx
  signed __int64 v13; // rbx
  unsigned int v14; // r8d
  __int16 v15; // cx
  signed int Error; // ebp
  DWORD dwHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( (a3 & 2) != 0 )
    return 2147680261LL;
  *((_QWORD *)this + 5) = 0LL;
  FileVersionInfoSize = GetFileVersionInfoSizeExW(7u, a2, &dwHandle);
  v6 = FileVersionInfoSize;
  if ( FileVersionInfoSize || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    lpData = LocalAlloc(0x40u, v6);
    *((_QWORD *)this + 5) = lpData;
    if ( !lpData )
      return 2147942414LL;
    if ( GetFileVersionInfoExW(7u, a2, dwHandle, v6, lpData) )
      goto LABEL_5;
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      LocalFree(*((HLOCAL *)this + 5));
      *((_QWORD *)this + 5) = 0LL;
      return (unsigned int)Error;
    }
  }
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_5:
  *((_QWORD *)this + 6) = 0LL;
  v8 = GetFileVersionInfoSizeExW(6u, a2, &dwHandle);
  v9 = v8;
  if ( !v8 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_16;
  }
  v10 = LocalAlloc(0x40u, v9);
  *((_QWORD *)this + 6) = v10;
  if ( !v10 )
    return 2147942414LL;
  if ( GetFileVersionInfoExW(6u, a2, dwHandle, v9, v10) )
    goto LABEL_8;
  Error = ResultFromKnownLastError();
  if ( Error < 0 )
  {
    LocalFree(*((HLOCAL *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
    return (unsigned int)Error;
  }
LABEL_16:
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_8:
  v11 = (_WORD *)((char *)this + 56);
  v12 = 260LL;
  v13 = (char *)a2 - ((char *)this + 56);
  v14 = 0;
  while ( v12 != -2147483386 )
  {
    v15 = *(_WORD *)((char *)v11 + v13);
    if ( !v15 )
      break;
    *v11++ = v15;
    if ( !--v12 )
    {
      --v11;
      v14 = -2147024774;
      break;
    }
  }
  *v11 = 0;
  return v14;
}
