/*
 * XREFs of TryUpdatePTPConfigFromRegistry
 * Callers:
 *     _GetPrecisionTouchPadConfiguration
 * Callees:
 *     GetDWORDSettingValuesEx
 */

char TryUpdatePTPConfigFromRegistry()
{
  _UNKNOWN **v0; // rax
  __int64 v1; // rcx
  wchar_t **v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  _DWORD *v6; // r14
  unsigned int v7; // eax
  int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v0 = &retaddr;
  if ( !gTouchPadMonitor )
  {
    LODWORD(v0) = GetDWORDSettingValuesEx(0, (__int64)off_1C0279018, 0xEu, 1);
    if ( (_DWORD)v0 )
    {
      v2 = off_1C0279018;
      v3 = SGDGetUserSessionState(v1);
      v5 = v3 + 16800;
      v6 = (_DWORD *)(v3 + 16812);
      if ( *((_DWORD *)v2 + 7) )
      {
        *v6 |= 4u;
      }
      if ( *((_DWORD *)v2 + 11) )
      {
        *v6 |= 8u;
      }
      v7 = *((_DWORD *)v2 + 3);
      if ( v7 <= 4 )
      {
        *(_DWORD *)(v5 + 8) = v7;
      }
      v8 = *((_DWORD *)v2 + 31);
      SGDGetUserSessionState(v4);
      LOBYTE(v0) = v8 - 1;
      if ( (unsigned int)(v8 - 1) <= 0x13 )
      {
        LODWORD(v0) = *((_DWORD *)v2 + 31);
        *(_DWORD *)(v5 + 16) = (_DWORD)v0;
      }
      if ( *((_DWORD *)v2 + 51) <= 0x64u )
      {
        LOBYTE(v0) = *((_BYTE *)v2 + 204);
        *(_BYTE *)(v5 + 21) = (_BYTE)v0;
      }
      if ( *((_DWORD *)v2 + 47) )
      {
        *(_DWORD *)(v5 + 20) |= 0x40u;
      }
      if ( !*((_DWORD *)v2 + 35) )
      {
        *(_DWORD *)(v5 + 20) &= ~1u;
      }
      if ( !*((_DWORD *)v2 + 39) )
      {
        *(_DWORD *)(v5 + 20) &= ~2u;
      }
      if ( !*((_DWORD *)v2 + 43) )
      {
        *(_DWORD *)(v5 + 20) &= ~4u;
      }
      if ( !*((_DWORD *)v2 + 23) )
      {
        *v6 &= ~0x200u;
      }
      if ( !*((_DWORD *)v2 + 27) )
      {
        *v6 &= ~0x400u;
      }
      if ( !*((_DWORD *)v2 + 15) )
      {
        *v6 &= ~0x80u;
      }
      if ( !*((_DWORD *)v2 + 19) )
      {
        *v6 &= ~0x100u;
      }
      if ( !*((_DWORD *)v2 + 55) )
      {
        *(_DWORD *)(v5 + 20) &= ~0x10000u;
      }
      *(_DWORD *)v5 = 0;
      gTouchPadMonitor = 1;
    }
  }
  return (char)v0;
}
