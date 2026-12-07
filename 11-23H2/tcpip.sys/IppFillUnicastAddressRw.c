/*
 * XREFs of IppFillUnicastAddressRw
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters
 * Callees:
 *     <none>
 */

char __fastcall IppFillUnicastAddressRw(__int64 a1, __int64 a2)
{
  _BYTE *v3; // r11
  __int64 v4; // rdx
  __int64 v5; // rbx
  unsigned __int64 v6; // r8
  unsigned int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // eax
  int v14; // eax

  v3 = *(_BYTE **)(a1 + 8);
  v4 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v6 = (v4 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v4) >> 1)) >> 8;
  *(_DWORD *)(a2 + 24) = 0;
  v7 = *(_DWORD *)(a1 + 176);
  if ( v7 != -1 )
  {
    v8 = v6 - *(_DWORD *)(a1 + 180);
    if ( v8 >= v7 )
    {
      v9 = 0;
      goto LABEL_4;
    }
    v9 = v7 - v8;
    if ( v9 != -1 )
    {
LABEL_4:
      v10 = v9 >> 1;
      goto LABEL_5;
    }
  }
  v10 = -1;
LABEL_5:
  *(_DWORD *)a2 = v10;
  v11 = *(_DWORD *)(a1 + 172);
  if ( v11 != -1 )
  {
    v12 = v6 - *(_DWORD *)(a1 + 180);
    if ( v12 >= v11 )
    {
      v13 = 0;
      goto LABEL_8;
    }
    v13 = v11 - v12;
    if ( v13 != -1 )
    {
LABEL_8:
      v14 = v13 >> 1;
      goto LABEL_9;
    }
  }
  v14 = -1;
LABEL_9:
  *(_DWORD *)(a2 + 4) = v14;
  *(_DWORD *)(a2 + 8) = (int)(*(_DWORD *)(a1 + 60) << 24) >> 28;
  *(_DWORD *)(a2 + 12) = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 188);
  *(_BYTE *)(a2 + 17) = *(_BYTE *)(a1 + 56) & 1;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 200);
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 56) >> 7;
  LOBYTE(v14) = *(_BYTE *)(a1 + 138);
  *(_BYTE *)(a2 + 25) = v14;
  if ( *(_BYTE *)(a1 + 60) == 21 )
  {
    LOBYTE(v14) = TcpipPortTrackerMode[0];
    if ( (TcpipPortTrackerMode[0] == 2 || TcpipPortTrackerMode[0] == 1 && TcpipProductType == 194) && (v3[409] & 8) == 0 )
    {
      v14 = *(_DWORD *)(a2 + 8);
      if ( !*(_DWORD *)(v5 + 19784) )
      {
        v14 = 4;
      }
      *(_DWORD *)(a2 + 8) = v14;
    }
  }
  return v14;
}
