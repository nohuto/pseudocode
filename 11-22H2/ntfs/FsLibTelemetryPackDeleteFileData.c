/*
 * XREFs of FsLibTelemetryPackDeleteFileData @ 0x1C02AE004
 * Callers:
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C01886AC (FsLibTelemetrySummarizeDeleteFileTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibTelemetryPackDeleteFileData(
        unsigned __int16 *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        __int64 a9,
        unsigned __int16 *a10)
{
  __int64 result; // rax
  unsigned __int16 v13; // r10
  __int64 v14; // r9
  unsigned int v15; // ecx
  unsigned int v16; // r11d
  char v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // r10
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx

  result = *a1;
  v13 = *a10;
  if ( (_WORD)result )
  {
    if ( a1[1] )
    {
      v14 = *((_QWORD *)a1 + 1);
      if ( v14 )
      {
        if ( a9 )
        {
          v15 = 0;
          v16 = result;
          do
          {
            v17 = *(_BYTE *)(v15 + v14);
            if ( !v17 )
              break;
            v18 = v13;
            ++v15;
            ++v13;
            *(_BYTE *)(v18 + a9) = v17;
          }
          while ( v15 < v16 );
          v19 = v13;
          v20 = v13 + 1;
          *(_BYTE *)(v19 + a9) = 0;
          v21 = v20;
          v20 += 4;
          *(_DWORD *)(v21 + a9) = a2;
          v22 = v20;
          v20 += 4;
          *(_DWORD *)(v22 + a9) = a3;
          v23 = v20;
          v20 += 4;
          v24 = v20;
          v20 += 4;
          *(_DWORD *)(v23 + a9) = a4;
          *(_DWORD *)(v24 + a9) = a5;
          v25 = v20;
          v20 += 4;
          *(_DWORD *)(v25 + a9) = a6;
          v26 = v20;
          v20 += 4;
          *(_DWORD *)(v26 + a9) = a7;
          result = a8;
          *(_DWORD *)(v20 + a9) = a8;
          *a10 = v20 + 4;
        }
      }
    }
  }
  return result;
}
