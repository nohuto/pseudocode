/*
 * XREFs of ndisIfTryAllocatingSuggestedIndex
 * Callers:
 *     ndisIfRegisterInterfaceEx
 * Callees:
 *     ?Grow@IfIndexRange@@AEAAJK@Z
 *     WPP_RECORDER_SF_Dd
 */

char __fastcall ndisIfTryAllocatingSuggestedIndex(unsigned int a1)
{
  unsigned int v2; // eax
  char *v3; // rdi
  int v4; // eax
  ULONG64 v6; // rsi
  char v7[4]; // [rsp+28h] [rbp-20h]
  char v8[4]; // [rsp+30h] [rbp-18h]

  if ( a1 >= *(_DWORD *)dword_1C00F5B64 )
  {
    v2 = dword_1C00F5668;
    v3 = (char *)&dword_1C00F5668;
  }
  else
  {
    v2 = dword_1C00F5650;
    v3 = (char *)&dword_1C00F5650;
  }
  if ( a1 >= v2 )
  {
    v6 = a1 - v2;
    v4 = IfIndexRange::Grow((IfIndexRange *)v3, (int)v6 + 1);
    if ( !v4 )
    {
      if ( !RtlTestBitEx((PRTL_BITMAP_EX)(v3 + 8), (unsigned int)v6) )
      {
        RtlSetBitEx((PRTL_BITMAP_EX)(v3 + 8), v6);
        return 1;
      }
      v4 = -1073741791;
    }
  }
  else
  {
    v4 = -1073741637;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v4;
    *(_DWORD *)v7 = a1;
    WPP_RECORDER_SF_Dd(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0x16u,
      0xBu,
      (LPGUID)&WPP_938dc497801239a3aa49f69f20f6972d_Traceguids,
      *(_DWORD *)v7,
      *(_DWORD *)v8);
  }
  return 0;
}
