/*
 * XREFs of ValidateTssSymmetry
 * Callers:
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     WPP_RECORDER_SF_dddd
 *     WPP_RECORDER_SF_ddddd
 */

__int64 __fastcall ValidateTssSymmetry(char a1, unsigned int *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v6; // edi
  unsigned int v7; // r10d
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  int v12; // [rsp+20h] [rbp-38h]

  v6 = -1073741823;
  if ( a2 && a4 )
  {
    v7 = *a2;
    if ( *a2 == *a4 )
    {
      v8 = 0LL;
      if ( v7 )
      {
        v9 = a4 + 1;
        v10 = (char *)a2 - (char *)a4;
        while ( *(_DWORD *)((char *)v9 + v10) == *v9 )
        {
          v8 = (unsigned int)(v8 + 1);
          v9 += 5;
          if ( (unsigned int)v8 >= v7 )
          {
            return 0;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_ddddd(WPP_GLOBAL_Control->AutoLogContext, v8, v10, (__int64)a4, v12, a1);
        }
      }
      else
      {
        return 0;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddd(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, a3, (__int64)a4, v12);
    }
  }
  return v6;
}
