/*
 * XREFs of LoadStringW @ 0x18001CCB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D54 (IsTermsrvDeleteKeyPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

int __stdcall LoadStringW(HINSTANCE hInstance, UINT uID, LPWSTR lpBuffer, int cchBufferMax)
{
  HINSTANCE v7; // rsi
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rdi
  LPWSTR v11; // r8
  PCWSTR ReturnString; // [rsp+80h] [rbp+18h] BYREF
  int ReturnStringLen; // [rsp+88h] [rbp+20h] BYREF

  ReturnString = 0LL;
  ReturnStringLen = 0;
  v7 = hInstance;
  v8 = -1073741811;
  if ( !lpBuffer )
    goto LABEL_16;
  if ( !hInstance )
  {
    hInstance = (HINSTANCE)NtCurrentPeb()->ImageBaseAddress;
    if ( !hInstance )
      goto LABEL_16;
  }
  v8 = RtlLoadString(hInstance, uID, 0LL, 1u, &ReturnString, (PUSHORT)&ReturnStringLen, 0LL, 0LL);
  if ( v8 >= 0 && ReturnString )
  {
    if ( cchBufferMax )
    {
      v9 = ReturnStringLen;
      if ( ReturnStringLen > --cchBufferMax )
      {
        v9 = cchBufferMax;
        ReturnStringLen = cchBufferMax;
      }
      v10 = v9;
      memcpy_0(lpBuffer, ReturnString, v10 * 2);
      lpBuffer[v10] = 0;
    }
    else
    {
      *(_QWORD *)lpBuffer = ReturnString;
    }
  }
  else if ( cchBufferMax )
  {
    *lpBuffer = 0;
    ReturnStringLen = 0;
    goto LABEL_15;
  }
  if ( ReturnStringLen > 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
  {
    if ( cchBufferMax )
      v11 = lpBuffer;
    else
      v11 = *(LPWSTR *)lpBuffer;
    BasepNotifyLoadStringResource(v7, uID, v11, 0LL);
  }
LABEL_15:
  if ( v8 < 0 )
LABEL_16:
    BaseSetLastNTError(v8);
  return ReturnStringLen;
}
