/*
 * XREFs of RegLoadMUIStringW @ 0x18006AE10
 * Callers:
 *     <none>
 * Callees:
 *     LoadStringByReference @ 0x180039C40 (LoadStringByReference.c)
 *     SHLoadIndirectStringInternal @ 0x18003BA50 (SHLoadIndirectStringInternal.c)
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

LSTATUS __stdcall RegLoadMUIStringW(
        HKEY hKey,
        LPCWSTR pszValue,
        LPWSTR pszOutBuf,
        DWORD cbOutBuf,
        LPDWORD pcbData,
        DWORD Flags,
        LPCWSTR pszDirectory)
{
  HKEY v7; // rdi
  int v10; // ebx
  _WORD *pvData; // rax
  _WORD *v12; // rsi
  LSTATUS ValueW; // eax
  LSTATUS v14; // edi
  DWORD v15; // ecx
  DWORD v16; // edx
  _WORD *v17; // rax
  __int64 v18; // rcx
  _WORD *v19; // r8
  DWORD LastError; // eax
  ULONG v22; // r14d
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v24; // r15
  unsigned int v25; // r14d
  DWORD v26; // eax
  ULONG pcchBufferOut; // [rsp+40h] [rbp-10h] BYREF
  DWORD v28; // [rsp+44h] [rbp-Ch] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-8h] BYREF

  v7 = hKey;
  v28 = 512;
  pcchBufferOut = 0;
  v10 = 1;
  if ( cbOutBuf && (!pszOutBuf || (cbOutBuf & 1) != 0) || (Flags & 1) != Flags )
    return 87;
  if ( (Flags & 1) != 0 )
  {
    if ( !pcbData )
      goto LABEL_7;
    return 87;
  }
  if ( !pcbData )
    return 87;
LABEL_7:
  pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x200uLL);
  while ( 1 )
  {
    v12 = pvData;
    if ( !pvData )
      return 8;
    ValueW = RegGetValueW(v7, 0LL, pszValue, 0x1000FFFFu, &pdwType, pvData, &v28);
    v14 = ValueW;
    if ( ValueW != 234 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
    v7 = hKey;
  }
  if ( ValueW )
    goto LABEL_35;
  if ( pdwType - 1 <= 1 )
  {
    v15 = 0;
    v16 = v28 >> 1;
    if ( v28 >> 1 )
    {
      v17 = v12;
      do
      {
        if ( *v17 == 44 )
          break;
        ++v15;
        ++v17;
      }
      while ( v15 < v16 );
    }
    v18 = v15 + 2;
    if ( (unsigned int)v18 < v16 )
    {
      v19 = &v12[v18];
      while ( (unsigned __int16)(*v19 - 48) <= 9u )
      {
        v18 = (unsigned int)(v18 + 1);
        ++v19;
        if ( (unsigned int)v18 >= v16 )
          goto LABEL_22;
      }
      v12[v18] = 0;
    }
LABEL_22:
    if ( v16 > 1 && *v12 == 64 && v12[1] == 123 )
    {
      LastError = (unsigned __int16)SHLoadIndirectStringInternal(v12, pszOutBuf, cbOutBuf >> 1, &pcchBufferOut);
    }
    else
    {
      if ( LoadStringByReference(5u, 0LL, v12, pszOutBuf, cbOutBuf >> 1, pszDirectory, &pcchBufferOut) )
      {
        LastError = 0;
LABEL_29:
        v14 = LastError;
        goto LABEL_30;
      }
      LastError = GetLastError();
      v10 = 0;
    }
    if ( LastError != 122 || (Flags & 1) == 0 )
      goto LABEL_29;
    v22 = 2 * pcchBufferOut;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * pcchBufferOut);
    v24 = Heap;
    if ( !Heap )
    {
      v14 = 8;
      goto LABEL_35;
    }
    v25 = v22 >> 1;
    if ( v10 )
    {
      v26 = (unsigned __int16)SHLoadIndirectStringInternal(v12, Heap, v25, &pcchBufferOut);
    }
    else
    {
      if ( LoadStringByReference(5u, 0LL, v12, Heap, v25, pszDirectory, &pcchBufferOut) )
        goto LABEL_56;
      v26 = GetLastError();
    }
    if ( v26 )
    {
      v14 = v26;
LABEL_57:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
LABEL_30:
      if ( pcbData && (!v14 || v14 == 122) )
        *pcbData = 2 * pcchBufferOut;
      if ( !pszOutBuf && !v14 || v14 == 122 )
        v14 = 234;
      goto LABEL_35;
    }
LABEL_56:
    memcpy_0(pszOutBuf, v24, cbOutBuf);
    pszOutBuf[((unsigned __int64)cbOutBuf >> 1) - 1] = 0;
    goto LABEL_57;
  }
  v14 = 13;
LABEL_35:
  if ( v12 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  return v14;
}
