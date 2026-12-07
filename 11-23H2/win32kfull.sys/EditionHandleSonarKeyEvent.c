/*
 * XREFs of EditionHandleSonarKeyEvent
 * Callers:
 *     <none>
 * Callees:
 *     StopFade
 *     zzzStartSonar
 */

__int64 __fastcall EditionHandleSonarKeyEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  result = *(unsigned __int16 *)(a1 + 2);
  v4 = a2;
  if ( (result & 0x4000) == 0 )
  {
    if ( (result & 0x8000u) == 0LL )
    {
      if ( _bittest((const signed __int32 *)gpdwCPUserPreferencesMask, 0xEu) )
      {
        a1 = (unsigned int)gfade[12];
        if ( (a1 & 0x80u) != 0LL )
        {
          StopFade();
          *(_DWORD *)(SGDGetUserSessionState(v12, v11, v13) + 15972) = -1;
        }
      }
      result = SGDGetUserSessionState(a1, a2, a3);
      if ( *(_BYTE *)(result + 13999) != v4 )
      {
        result = SGDGetUserSessionState(v9, v8, v10);
        *(_BYTE *)(result + 13999) = v4;
      }
    }
    else
    {
      if ( (_BYTE)a2 == *(_BYTE *)(SGDGetUserSessionState(a1, a2, a3) + 13998)
        && v4 == *(_BYTE *)(SGDGetUserSessionState(v6, v5, v7) + 13999)
        && _bittest((const signed __int32 *)gpdwCPUserPreferencesMask, 0xEu) )
      {
        zzzStartSonar(v6, v5, v7);
      }
      result = (__int64)gpdwCPUserPreferencesMask;
      if ( _bittest((const signed __int32 *)gpdwCPUserPreferencesMask, 0xEu) )
      {
        result = SGDGetUserSessionState(v6, v5, v7);
        if ( *(_BYTE *)(result + 13999) )
        {
          result = SGDGetUserSessionState(v15, v14, v16);
          *(_BYTE *)(result + 13999) = 0;
        }
      }
    }
  }
  return result;
}
