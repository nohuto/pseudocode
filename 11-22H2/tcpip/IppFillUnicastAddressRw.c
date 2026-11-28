/*
 * XREFs of IppFillUnicastAddressRw @ 0x1C00AA88C
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00AA520 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     <none>
 */

char __fastcall IppFillUnicastAddressRw(__int64 a1, __int64 a2)
{
  _BYTE *v3; // r11
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  __int64 v6; // rbx
  unsigned __int64 v7; // r8
  unsigned int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // eax
  int v15; // eax

  v3 = *(_BYTE **)(a1 + 8);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1);
  v6 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v7 = v5 >> 8;
  *(_DWORD *)(a2 + 24) = 0;
  v8 = *(_DWORD *)(a1 + 176);
  if ( v8 != -1 )
  {
    v9 = v7 - *(_DWORD *)(a1 + 180);
    if ( v9 >= v8 )
    {
      v10 = 0;
      goto LABEL_4;
    }
    v10 = v8 - v9;
    if ( v10 != -1 )
    {
LABEL_4:
      v11 = v10 >> 1;
      goto LABEL_5;
    }
  }
  v11 = -1;
LABEL_5:
  *(_DWORD *)a2 = v11;
  v12 = *(_DWORD *)(a1 + 172);
  if ( v12 != -1 )
  {
    v13 = v7 - *(_DWORD *)(a1 + 180);
    if ( v13 >= v12 )
    {
      v14 = 0;
      goto LABEL_8;
    }
    v14 = v12 - v13;
    if ( v14 != -1 )
    {
LABEL_8:
      v15 = v14 >> 1;
      goto LABEL_9;
    }
  }
  v15 = -1;
LABEL_9:
  *(_DWORD *)(a2 + 4) = v15;
  *(_DWORD *)(a2 + 8) = (int)(*(_DWORD *)(a1 + 60) << 24) >> 28;
  *(_DWORD *)(a2 + 12) = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 188);
  *(_BYTE *)(a2 + 17) = *(_BYTE *)(a1 + 56) & 1;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 200);
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 56) >> 7;
  LOBYTE(v15) = *(_BYTE *)(a1 + 138);
  *(_BYTE *)(a2 + 25) = v15;
  if ( *(_BYTE *)(a1 + 60) == 21 )
  {
    LOBYTE(v15) = TcpipPortTrackerMode;
    if ( (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194) && (v3[409] & 8) == 0 )
    {
      v15 = *(_DWORD *)(a2 + 8);
      if ( !*(_DWORD *)(v6 + 19784) )
        v15 = 4;
      *(_DWORD *)(a2 + 8) = v15;
    }
  }
  return v15;
}
