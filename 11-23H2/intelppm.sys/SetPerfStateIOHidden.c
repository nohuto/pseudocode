/*
 * XREFs of SetPerfStateIOHidden
 * Callers:
 *     <none>
 * Callees:
 *     ReadGenAddrHidden
 *     WPP_RECORDER_SF_DD
 *     WriteGenAddrHidden
 */

__int64 __fastcall SetPerfStateIOHidden(unsigned int a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v7; // ebx
  int GenAddrHidden; // eax
  char v10[4]; // [rsp+28h] [rbp-20h]
  char v11[4]; // [rsp+30h] [rbp-18h]

  v7 = 0;
  WriteGenAddrHidden(a1, (_BYTE *)a2, a3);
  if ( *(_QWORD *)(a2 + 16) )
  {
    if ( a4 )
    {
      GenAddrHidden = ReadGenAddrHidden(a1, (unsigned __int8 *)(a2 + 12));
      if ( GenAddrHidden != (_DWORD)a4 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v11 = GenAddrHidden;
          *(_DWORD *)v10 = a4;
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)3,
            0x18u,
            (LPGUID)&WPP_be6170989df535582dbbacf86aaceb18_Traceguids,
            *(_DWORD *)v10,
            *(_DWORD *)v11);
        }
        return (unsigned int)-1073741823;
      }
    }
  }
  return v7;
}
