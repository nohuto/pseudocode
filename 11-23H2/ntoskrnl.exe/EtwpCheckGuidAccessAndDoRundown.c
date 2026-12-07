/*
 * XREFs of EtwpCheckGuidAccessAndDoRundown
 * Callers:
 *     EtwpEnableDisableSpecialGuids
 * Callees:
 *     __security_check_cookie
 *     EtwpCheckGuidAccess
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpLogKernelTraceRundown
 *     memmove
 */

__int64 __fastcall EtwpCheckGuidAccessAndDoRundown(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int8 a4,
        unsigned __int16 **a5,
        unsigned int a6)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  int v11; // eax
  size_t v12; // r8
  unsigned int v13; // edx
  _DWORD *v14; // rcx
  unsigned int v15; // ecx
  unsigned int **v16; // rax
  __int128 v17[2]; // [rsp+30h] [rbp-68h] BYREF

  memset(v17, 0, sizeof(v17));
  result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( a3 >= *(_DWORD *)(a1 + 16) )
    {
      return 3221225480LL;
    }
    v11 = *((_DWORD *)a5 + 3);
    if ( v11 == -2147483647 )
    {
      v12 = *((unsigned int *)a5 + 2);
      if ( (unsigned int)v12 <= 0x20 && (v12 & 3) == 0 )
      {
        v13 = 1;
        if ( a6 > 1 )
        {
          v14 = a5 + 3;
          while ( v14[1] != -2147483644 || (*v14 & 3) == 0 )
          {
            ++v13;
            v14 += 4;
            if ( v13 >= a6 )
            {
              goto LABEL_12;
            }
          }
          return 3221225485LL;
        }
LABEL_12:
        memmove(v17, *a5, v12);
        v15 = a6 - 1;
        v16 = (unsigned int **)(a5 + 2);
        if ( a6 <= 1 )
        {
          v15 = 0;
          v16 = 0LL;
        }
        EtwpLogKernelTraceRundown(a1, a3, v17, a4, v16, v15);
        return v10;
      }
      return 3221225485LL;
    }
    if ( v11 == -2147483646 )
    {
      if ( *((_DWORD *)a5 + 2) != 8 )
      {
        return 3221225485LL;
      }
      return (unsigned int)EtwpCheckLoggerAccessAndDoRundown(a1, **a5, a3, a4);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return result;
}
