/*
 * XREFs of RegLoadMUIStringW @ 0x18003E9F0
 * Callers:
 *     <none>
 * Callees:
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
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
  SIZE_T v8; // r8
  _WORD *pvData; // rsi
  LSTATUS ValueW; // eax
  LSTATUS v13; // edi
  DWORD v14; // r9d
  DWORD v15; // ecx
  DWORD v16; // edx
  _WORD *v17; // rax
  __int64 v18; // rcx
  _WORD *v19; // r8
  DWORD LastError; // eax
  ULONG v22; // ebx
  unsigned __int16 *Heap; // r14
  unsigned int v24; // ebx
  DWORD v25; // eax
  ULONG pcchBufferOut; // [rsp+40h] [rbp-10h] BYREF
  DWORD v27; // [rsp+44h] [rbp-Ch] BYREF
  DWORD v28; // [rsp+48h] [rbp-8h]
  DWORD pdwType; // [rsp+4Ch] [rbp-4h] BYREF

  pcchBufferOut = 0;
  v8 = 512LL;
  v27 = 512;
  v28 = 0;
  if ( cbOutBuf && (!pszOutBuf || (cbOutBuf & 1) != 0) || (Flags & 1) != Flags )
    return 87;
  if ( (Flags & 1) == 0 )
  {
    if ( pcbData )
      goto LABEL_7;
    return 87;
  }
  if ( pcbData )
    return 87;
LABEL_7:
  while ( 1 )
  {
    pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    if ( !pvData )
      return 8;
    ValueW = RegGetValueW(hKey, 0LL, pszValue, 0x1000FFFFu, &pdwType, pvData, &v27);
    v13 = ValueW;
    if ( ValueW != 234 )
    {
      if ( !ValueW )
      {
        v14 = ValueW + 1;
        if ( pdwType - 1 <= ValueW + 1 )
        {
          v15 = 0;
          v16 = v27 >> 1;
          if ( v27 >> 1 )
          {
            v17 = pvData;
            do
            {
              if ( *v17 == 44 )
                break;
              v15 += v14;
              ++v17;
            }
            while ( v15 < v16 );
          }
          v18 = v15 + 2;
          if ( (unsigned int)v18 < v16 )
          {
            v19 = &pvData[v18];
            while ( (unsigned __int16)(*v19 - 48) <= 9u )
            {
              v18 = v14 + (unsigned int)v18;
              ++v19;
              if ( (unsigned int)v18 >= v16 )
                goto LABEL_21;
            }
            pvData[v18] = 0;
          }
LABEL_21:
          if ( v16 > v14 && *pvData == 64 && pvData[1] == 123 )
          {
            v28 = v14;
            LastError = (unsigned __int16)SHLoadIndirectStringInternal(pvData, pszOutBuf, cbOutBuf >> 1, &pcchBufferOut);
          }
          else
          {
            if ( LoadStringByReference(5u, 0LL, pvData, pszOutBuf, cbOutBuf >> 1, pszDirectory, &pcchBufferOut) )
            {
              LastError = 0;
              goto LABEL_28;
            }
            LastError = GetLastError();
          }
          if ( LastError == 122 && (Flags & 1) != 0 )
          {
            v22 = 2 * pcchBufferOut;
            Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * pcchBufferOut);
            if ( !Heap )
            {
              v13 = 8;
              goto LABEL_34;
            }
            v24 = v22 >> 1;
            if ( v28 )
            {
              v25 = (unsigned __int16)SHLoadIndirectStringInternal(pvData, Heap, v24, &pcchBufferOut);
              goto LABEL_51;
            }
            if ( LoadStringByReference(5u, 0LL, pvData, Heap, v24, pszDirectory, &pcchBufferOut) )
              goto LABEL_53;
            v25 = GetLastError();
LABEL_51:
            if ( !v25 )
            {
LABEL_53:
              memcpy_0(pszOutBuf, Heap, cbOutBuf);
              pszOutBuf[((unsigned __int64)cbOutBuf >> 1) - 1] = 0;
            }
            else
            {
              v13 = v25;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          }
          else
          {
LABEL_28:
            v13 = LastError;
          }
          if ( pcbData && (!v13 || v13 == 122) )
            *pcbData = 2 * pcchBufferOut;
          if ( !pszOutBuf && !v13 || v13 == 122 )
            v13 = 234;
          goto LABEL_34;
        }
        v13 = 13;
      }
LABEL_34:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pvData);
      return v13;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pvData);
    v8 = v27;
  }
}
