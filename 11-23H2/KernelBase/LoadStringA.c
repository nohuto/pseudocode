/*
 * XREFs of LoadStringA @ 0x180178D30
 * Callers:
 *     <none>
 * Callees:
 *     LoadStringBaseExW @ 0x18000D400 (LoadStringBaseExW.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
{
  int v6; // eax
  signed int v7; // ebx
  int v8; // eax
  ULONG v9; // eax
  PCWCH UnicodeString; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultSize; // [rsp+60h] [rbp+18h] BYREF

  ResultSize = 0;
  v6 = LoadStringBaseExW(hInstance, uID, &UnicodeString, 0, 0);
  if ( v6 )
  {
    v7 = cchBufferMax - 1;
    v8 = RtlUnicodeToMultiByteN(lpBuffer, v7, &ResultSize, UnicodeString, 2 * v6);
    if ( v8 >= 0 )
    {
      v9 = ResultSize;
      if ( (int)ResultSize >= v7 )
        v9 = v7;
    }
    else
    {
      BaseSetLastNTError(v8);
      v9 = 0;
    }
    ResultSize = v9;
  }
  else
  {
    v9 = ResultSize;
  }
  lpBuffer[v9] = 0;
  return ResultSize;
}
