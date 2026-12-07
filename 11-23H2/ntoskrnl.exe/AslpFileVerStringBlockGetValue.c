/*
 * XREFs of AslpFileVerStringBlockGetValue
 * Callers:
 *     AslpFileQueryVersionString
 * Callees:
 *     AslpFileVerBlockGetValueOffset
 *     RtlStringCbLengthW
 */

NTSTATUS __fastcall AslpFileVerStringBlockGetValue(_QWORD *a1, size_t *a2, __int64 a3, unsigned __int64 a4)
{
  NTSTATUS result; // eax
  size_t v9; // r11
  _WORD *v10; // r10
  size_t v11; // rbx
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  size_t pcbLength; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v12 = 0LL;
  pcbLength = 0LL;
  result = AslpFileVerBlockGetValueOffset(&v12, a3, a4);
  if ( result >= 0 )
  {
    if ( v12 > a4 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( v12 == a4 )
    {
      v10 = (_WORD *)(a3 + v12 - 2);
      if ( *v10 )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      v11 = a4 - v12;
      if ( RtlStringCbLengthW((STRSAFE_PCNZWCH)(v12 + a3), v11, &pcbLength) >= 0 )
      {
        v9 = pcbLength;
      }
      else
      {
        if ( v11 < 2 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v9 = v11 - 2;
        v10[(v11 - 2) >> 1] = 0;
      }
    }
    result = 0;
    *a2 = v9 >> 1;
    *a1 = v10;
  }
  return result;
}
