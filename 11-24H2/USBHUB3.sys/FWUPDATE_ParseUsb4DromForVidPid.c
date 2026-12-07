/*
 * XREFs of FWUPDATE_ParseUsb4DromForVidPid
 * Callers:
 *     HUBHSM_CheckingIfAllUsb4DromDataRead
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDDD
 */

void __fastcall FWUPDATE_ParseUsb4DromForVidPid(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // rcx
  unsigned __int8 *v4; // rbx
  __int64 v5; // rax
  unsigned __int8 *v6; // rdx
  char v7; // al
  USHORT v8; // r9
  char v9[4]; // [rsp+28h] [rbp-30h]
  char v10[4]; // [rsp+30h] [rbp-28h]
  char v11[4]; // [rsp+38h] [rbp-20h]
  char v12[4]; // [rsp+40h] [rbp-18h]

  v1 = *(unsigned int *)(a1 + 2700);
  v3 = *(_QWORD *)(a1 + 2704);
  if ( *(_BYTE *)(v3 + 13) != 1 )
  {
    return;
  }
  v4 = (unsigned __int8 *)(v3 + 22);
  while ( 1 )
  {
    v5 = *v4;
    if ( !(_BYTE)v5 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v8 = 44;
      goto LABEL_17;
    }
    v6 = &v4[v5];
    if ( (unsigned __int64)&v4[v5] > v3 + v1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v8 = 45;
      goto LABEL_17;
    }
    v7 = v4[1];
    if ( v7 >= 0 && (v7 & 0x3F) == 9 )
    {
      break;
    }
    v4 = v6;
    if ( (unsigned __int64)v6 >= v3 + v1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v8 = 47;
LABEL_17:
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 3u, v8, &WPP_2fd11ae104fa34a9334eddada324a17a_Traceguids);
      return;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v4[14];
    *(_DWORD *)v11 = *((unsigned __int16 *)v4 + 4);
    *(_DWORD *)v10 = *((unsigned __int16 *)v4 + 3);
    *(_DWORD *)v9 = *((unsigned __int16 *)v4 + 2);
    WPP_RECORDER_SF_DDDD(
      *(PVOID *)(a1 + 2536),
      4u,
      3u,
      0x2Eu,
      &WPP_2fd11ae104fa34a9334eddada324a17a_Traceguids,
      *(_DWORD *)v9,
      *(_DWORD *)v10,
      *(_DWORD *)v11,
      *(_DWORD *)v12);
  }
  *(_WORD *)(a1 + 2736) = *((_WORD *)v4 + 2);
  *(_WORD *)(a1 + 2738) = *((_WORD *)v4 + 3);
  *(_WORD *)(a1 + 2740) = *((_WORD *)v4 + 4);
  *(_WORD *)(a1 + 2742) = v4[14];
  *(_BYTE *)(a1 + 2744) = 1;
}
