/*
 * XREFs of InetInspectAncillaryData @ 0x1C009FE80
 * Callers:
 *     UdpSendMessages @ 0x1C0037510 (UdpSendMessages.c)
 *     RawSendMessages @ 0x1C009FC28 (RawSendMessages.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1C0163900 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall InetInspectAncillaryData(__int64 a1, __int16 a2, _QWORD *a3, unsigned int a4)
{
  int v6; // r11d
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r8
  int v10; // eax
  bool v11; // zf

  v6 = a2 != 2 ? 0x29 : 0;
  while ( 1 )
  {
    if ( a4 < 0x10 )
      return 0LL;
    v7 = *a3;
    v8 = a3;
    if ( *a3 < 0x10uLL )
      break;
    v9 = ((v7 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    if ( ((v7 - 9) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || a4 < v9 )
      break;
    a3 = (_QWORD *)((char *)a3 + v9);
    a4 -= (v7 + 7) & 0xFFFFFFF8;
    v10 = *((_DWORD *)v8 + 2);
    if ( v10 == v6 )
    {
      if ( *((_DWORD *)v8 + 3) == 60 )
        return AleBfeEngineAccessCheck(a1, v7);
    }
    else
    {
      if ( v10 == 0xFFFF )
      {
        v11 = *((_DWORD *)v8 + 3) == 12299;
      }
      else
      {
        if ( v10 != 17 )
          return 3221225485LL;
        v11 = *((_DWORD *)v8 + 3) == 2;
      }
      if ( !v11 )
        return 3221225485LL;
    }
  }
  return 3221225485LL;
}
