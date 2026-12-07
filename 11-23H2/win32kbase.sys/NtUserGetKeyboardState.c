/*
 * XREFs of NtUserGetKeyboardState
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionIsGetKeyStateBlocked
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     EtwTraceUIPIInputError
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetKeyboardState(_BYTE *a1)
{
  _BYTE *v1; // rbx
  char v2; // r14
  PETHREAD *v3; // rdi
  __int64 v4; // rbx
  int v5; // r8d
  int v6; // eax
  __int64 v7; // rcx
  _BYTE *v8; // r11
  unsigned __int64 v9; // r10
  int i; // eax

  v1 = a1;
  v2 = 1;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  v3 = (PETHREAD *)PtiCurrentShared();
  if ( (unsigned int)ApiSetEditionIsGetKeyStateBlocked() )
  {
    goto LABEL_24;
  }
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1u) )
  {
    EtwTraceUIPIInputError(v3, 0LL, gpqForeground, *(_QWORD *)(gpqForeground + 432), 3);
LABEL_24:
    v2 = 0;
  }
  if ( (unsigned __int64)v1 >= MmUserProbeAddress )
  {
    v1 = (_BYTE *)MmUserProbeAddress;
  }
  *v1 = *v1;
  v1[255] = v1[255];
  v4 = *((_QWORD *)PtiCurrentShared() + 55);
  v5 = 0;
  v6 = 0;
  LOBYTE(v7) = 0;
  v8 = a1;
  while ( v6 < 256 )
  {
    *v8 = 0;
    if ( v2 || (unsigned __int8)v7 < 0x20u )
    {
LABEL_8:
      v9 = (unsigned __int64)(unsigned __int8)v5 >> 2;
      if ( ((unsigned __int8)(1 << (2 * (v5 & 3))) & *(_BYTE *)(v9 + v4 + 236)) != 0 )
      {
        *v8 |= 0x80u;
      }
      if ( ((unsigned __int8)(1 << (2 * (v5 & 3) + 1)) & *(_BYTE *)(v9 + v4 + 236)) != 0 )
      {
        *v8 |= 1u;
      }
    }
    else
    {
      for ( i = 0; (unsigned __int64)i < 0xE; ++i )
      {
        if ( byte_1C0243FB8[i] == (_BYTE)v5 )
        {
          goto LABEL_8;
        }
      }
      if ( (unsigned __int8)v5 <= 0xA5u && ((unsigned __int8)v5 < 0x5Du || (unsigned __int8)v5 >= 0xA0u) )
      {
        switch ( (char)v5 )
        {
          case 91:
          case 92:
          case -96:
          case -95:
          case -94:
          case -93:
          case -92:
          case -91:
            goto LABEL_8;
          default:
            break;
        }
      }
    }
    v6 = ++v5;
    ++v8;
    v7 = (unsigned __int8)v5;
  }
  UserSessionSwitchLeaveCrit(v7);
  return 1LL;
}
