/*
 * XREFs of LfsNormalizeBasicLogFile
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsNormalizeBasicLogFile(__int64 *a1, _DWORD *a2, _WORD *a3, char a4)
{
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 result; // rax
  unsigned __int64 v10; // rdx

  if ( a4 || !*a2 )
  {
    *a2 = 4096;
  }
  if ( *a1 > 0x100000000LL )
  {
    *a1 = 0x100000000LL;
  }
  *(_DWORD *)a1 &= -*a2;
  v4 = (unsigned int)*a2;
  v5 = *a1;
  v6 = (unsigned int)(2 * v4);
  if ( v5 <= v6 )
  {
    goto LABEL_17;
  }
  v7 = v5 - v6;
  v8 = v4;
  while ( 1 )
  {
    v8 >>= 1;
    if ( !v8 )
    {
      break;
    }
    v7 >>= 1;
  }
  if ( v7 < 0x50 )
  {
LABEL_17:
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  result = (unsigned __int16)*a3;
  v10 = v4 / 0x140;
  if ( (_WORD)result )
  {
    if ( (unsigned __int16)result > (unsigned __int16)v10 )
    {
      *a3 = v10;
    }
  }
  else
  {
    result = 1LL;
    *a3 = 1;
  }
  return result;
}
