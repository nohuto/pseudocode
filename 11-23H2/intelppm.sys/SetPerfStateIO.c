/*
 * XREFs of SetPerfStateIO
 * Callers:
 *     <none>
 * Callees:
 *     ReadGenAddr
 *     WPP_RECORDER_SF_DD
 *     WriteGenAddr
 */

__int64 __fastcall SetPerfStateIO(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  int GenAddr; // eax
  char v8[4]; // [rsp+28h] [rbp-20h]
  char v9[4]; // [rsp+30h] [rbp-18h]

  v5 = 0;
  WriteGenAddr((_BYTE *)a1, a2);
  if ( *(_QWORD *)(a1 + 16) )
  {
    if ( a3 )
    {
      GenAddr = ReadGenAddr((unsigned __int8 *)(a1 + 12));
      if ( GenAddr != (_DWORD)a3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v9 = GenAddr;
          *(_DWORD *)v8 = a3;
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)3,
            0x17u,
            (LPGUID)&WPP_be6170989df535582dbbacf86aaceb18_Traceguids,
            *(_DWORD *)v8,
            *(_DWORD *)v9);
        }
        return (unsigned int)-1073741823;
      }
    }
  }
  return v5;
}
