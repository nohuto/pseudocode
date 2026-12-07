/*
 * XREFs of RtlValidateCorrelationVector
 * Callers:
 *     RtlIncrementCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 *     RtlpGetCorrelationVectorEndPosition
 *     RtlpGetLastContiguosBase64Position
 *     strncmp
 */

DWORD RtlValidateCorrelationVector(PCORRELATION_VECTOR Vector)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v4; // rdx
  _BYTE *v5; // rcx
  int LastContiguosBase64Position; // esi
  __int64 v7; // rdx
  int CorrelationVectorEndPosition; // eax
  bool v9; // zf
  int v10; // esi
  __int64 v11; // rbx
  __int64 v12; // rbp
  int v13; // ecx
  __int64 v14; // r8
  CHAR *v15; // rdx

  if ( !Vector )
  {
    return -1073741811;
  }
  if ( (int)RtlpGetCorrelationVectorBufferLength(Vector, v1, v2) < 0 )
  {
    return -1073741811;
  }
  LastContiguosBase64Position = RtlpGetLastContiguosBase64Position(v5, v4);
  CorrelationVectorEndPosition = RtlpGetCorrelationVectorEndPosition(Vector, v7);
  if ( CorrelationVectorEndPosition < 0 )
  {
    return -1073741811;
  }
  if ( Vector->Version == 1 )
  {
    v9 = LastContiguosBase64Position == 15;
  }
  else
  {
    if ( Vector->Version != 2 )
    {
      goto LABEL_9;
    }
    v9 = LastContiguosBase64Position == 21;
  }
  if ( !v9 )
  {
    return -1073741811;
  }
LABEL_9:
  v10 = LastContiguosBase64Position + 1;
  v11 = v10;
  if ( Vector->Vector[v10] != 46 )
  {
    return -1073741811;
  }
  v12 = CorrelationVectorEndPosition;
  while ( v11 < v12 )
  {
    if ( Vector->Vector[v11] == 46 )
    {
      ++v10;
      ++v11;
      v13 = 0;
      v14 = v10;
      if ( v11 < v12 )
      {
        v15 = &Vector->Vector[v11];
        do
        {
          if ( (unsigned __int8)(*v15 - 48) > 9u )
          {
            break;
          }
          ++v10;
          ++v11;
          ++v15;
          ++v13;
        }
        while ( v11 < v12 );
        if ( v13 && v13 <= 10 && (v13 != 10 || strncmp(&Vector->Vector[v14], "2147483647", 0xAuLL) <= 0) )
        {
          continue;
        }
      }
    }
    return -1073741811;
  }
  return 0;
}
