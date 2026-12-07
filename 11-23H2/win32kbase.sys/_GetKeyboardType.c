/*
 * XREFs of _GetKeyboardType
 * Callers:
 *     NtUserGetKeyboardType
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKeyboardType(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned __int16 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int16 v14; // cx
  __int64 v15; // rcx

  v1 = 0;
  if ( (_DWORD)a1 )
  {
    v2 = (unsigned int)(a1 - 1);
    if ( (_DWORD)v2 )
    {
      v3 = (unsigned int)(v2 - 1);
      if ( !(_DWORD)v3 )
      {
        return *(unsigned __int16 *)(SGDGetUserSessionState(v3) + 12572);
      }
      v4 = (unsigned int)(v3 - 2147483644);
      if ( (_DWORD)v4 )
      {
        if ( (_DWORD)v4 == 1 && *(_QWORD *)(SGDGetUserSessionState(v4) + 13896) )
        {
          return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v5) + 13896) + 48LL) + 32LL)
                                 + 100LL);
        }
        return 0LL;
      }
      if ( *(_QWORD *)(SGDGetUserSessionState(v4) + 13896) )
      {
        v8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v7) + 13896) + 48LL) + 32LL) + 96LL);
        if ( v8 )
        {
          if ( v8 != 81 )
          {
            return v8;
          }
          return v1;
        }
      }
      return 0LL;
    }
    v9 = *(unsigned __int16 **)(SGDGetUserSessionState(v2) + 13848);
    if ( *(_QWORD *)(SGDGetUserSessionState(v10) + 13896) )
    {
      v12 = *(_QWORD *)(SGDGetUserSessionState(v11) + 13896);
      if ( *(_QWORD *)(*(_QWORD *)(v12 + 56) + 48LL) )
      {
        v12 = *(_QWORD *)(SGDGetUserSessionState(v12) + 13896);
        v9 = *(unsigned __int16 **)(*(_QWORD *)(v12 + 56) + 48LL);
      }
      v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v12) + 13896) + 56LL) + 32LL) + 100LL);
    }
    else
    {
      LOBYTE(v13) = *(_BYTE *)(SGDGetUserSessionState(v11) + 12569);
    }
    if ( v9 )
    {
      v14 = v9[1];
      if ( (v14 & 0x10) != 0 )
      {
        return 0LL;
      }
      if ( (v14 & 0x20) != 0 )
      {
        return 2LL;
      }
      v1 = *v9 << 8;
    }
    return v1 | v13 & 0xF;
  }
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 13896) )
  {
    return *(unsigned __int8 *)(SGDGetUserSessionState(v15) + 12568);
  }
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v15) + 13896) + 56LL) + 32LL);
  result = *(unsigned int *)(v15 + 96);
  if ( !(_DWORD)result || (_DWORD)result == 81 )
  {
    return *(unsigned __int8 *)(SGDGetUserSessionState(v15) + 12568);
  }
  return result;
}
