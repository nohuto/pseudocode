/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1C0156C00
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C011AC90 (NtfsCommonQueryEa.c)
 *     NtfsQueryInformationForCreate @ 0x1C011E4C0 (NtfsQueryInformationForCreate.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01CFB4A (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C021B214 (NtfsQueryEaIndexSpecified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_4107436349__private_IsEnabled @ 0x1C0037D14 (Feature_4107436349__private_IsEnabled.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 */

__int64 __fastcall NtfsQueryEaSimpleScan(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        size_t Size)
{
  unsigned int v8; // edi
  _DWORD *v9; // rsi
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  __int64 v13; // rax
  __int64 v16; // rbp
  unsigned int v17; // r12d
  unsigned int v18; // r15d
  char v19; // cl
  unsigned int v20; // eax
  unsigned int v21; // edi
  unsigned int v22; // r8d
  unsigned int Sizea; // [rsp+98h] [rbp+40h]

  v8 = Size;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v13 = a3;
  *(_OWORD *)a1 = 0LL;
  if ( (unsigned int)Size >= *(_DWORD *)(a4 + 4) )
    goto LABEL_13;
  while ( 1 )
  {
    v16 = v13 + v8;
    Feature_4107436349__private_IsEnabled();
    Sizea = *(unsigned __int16 *)(v16 + 6) + 9 + *(unsigned __int8 *)(v16 + 5);
    Feature_4107436349__private_IsEnabled();
    if ( Sizea + v11 > a6 )
      break;
    v17 = v11 + v10;
    v9 = (_DWORD *)(a5 + v17);
    memmove(v9, (const void *)v16, Sizea);
    v10 = Sizea + v17;
    a6 -= Sizea + v11;
    v18 = (Sizea + 3) & 0xFFFFFFFC;
    v8 += v18;
    v11 = v18 - Sizea;
    if ( !a7 )
    {
      v13 = a3;
      if ( v8 < *(_DWORD *)(a4 + 4) )
        continue;
    }
    v19 = 0;
    goto LABEL_6;
  }
  v19 = 1;
LABEL_6:
  if ( !v9 )
  {
LABEL_13:
    *(_QWORD *)(a1 + 8) = 0LL;
    v20 = *(_DWORD *)(a4 + 4);
    if ( v20 )
    {
      if ( v8 < v20 )
      {
        v21 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v22 = 919741;
          goto LABEL_21;
        }
      }
      else
      {
        v21 = -2147483630;
        if ( NtfsStatusDebugFlags )
        {
          v22 = 919737;
          goto LABEL_21;
        }
      }
    }
    else
    {
      v21 = -1073741742;
      if ( NtfsStatusDebugFlags )
      {
        v22 = 919733;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, v21, v22);
      }
    }
    *(_DWORD *)a1 = v21;
    return a1;
  }
  if ( a2 )
    *(_DWORD *)(a2 + 36) = v8;
  *v9 = 0;
  *(_QWORD *)(a1 + 8) = v10;
  if ( v19 )
    *(_DWORD *)a1 = -2147483643;
  else
    *(_DWORD *)a1 = 0;
  return a1;
}
