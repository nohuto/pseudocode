/*
 * XREFs of PciType1_SetResources
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciType1_SetResources(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int LowPart; // ebx
  unsigned int v5; // r8d
  __int64 v6; // r10
  unsigned __int8 Type; // r11
  char v8; // al
  __int16 v9; // r9
  ULONGLONG v10; // rax
  ULONGLONG v11; // rcx
  int v12; // edx
  unsigned int v13; // edx
  ULONGLONG v14; // rdi
  ULONGLONG v15; // rcx
  __int16 v16; // eax^2
  int v17; // ecx
  ULONGLONG v18; // rax
  ULONGLONG v19; // rcx
  unsigned __int64 v20; // rcx
  ULONGLONG v22[12]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+C8h] [rbp+48h] BYREF

  LowPart = 0;
  Start = 0LL;
  v22[0] = 0LL;
  memset(&v22[2], 0, 0x48uLL);
  v5 = 0;
  v23 = 0;
  do
  {
    v6 = 32LL * v5;
    Type = a2[v5].Type;
    v8 = *(_BYTE *)(v6 + a1 + 489);
    if ( Type != v8 )
    {
      if ( v8 == 1 )
      {
        v9 = 1;
      }
      else
      {
        v9 = ((v8 - 3) & 0xFB) != 0 ? 0 : 2;
      }
      if ( Type || ((unsigned __int16)v9 & *(_WORD *)(a1 + 64)) != 0 )
      {
        return 3221225485LL;
      }
    }
    if ( Type )
    {
      *((_DWORD *)&v22[4] + v5) = a2[v5].u.Generic.Start.LowPart;
      if ( *(_QWORD *)(v6 + a1 + 512) <= 0xFFFFFFFFuLL )
      {
        if ( a2[v5].u.Generic.Start.HighPart )
        {
          return 3221225485LL;
        }
      }
      else if ( !v5 )
      {
        v5 = 1;
        HIDWORD(v22[4]) = a2->u.Generic.Start.HighPart;
      }
    }
    else
    {
      *((_DWORD *)&v22[4] + v5) = 0;
    }
    ++v5;
  }
  while ( v5 < 2 );
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22[4], 0x10u, 8u);
  WORD2(v22[5]) = 255;
  LODWORD(v22[6]) = 0xFFFF;
  *(ULONGLONG *)((char *)&v22[6] + 4) = 0xFFFFLL;
  *(ULONGLONG *)((char *)&v22[7] + 4) = 0LL;
  if ( a2[9].Type )
  {
    if ( a2[9].u.Generic.Start.HighPart )
    {
      return 3221225485LL;
    }
    v10 = RtlCmDecodeMemIoResource(a2 + 9, &Start);
    if ( v10 )
    {
      v11 = Start;
      v12 = v10 + Start - 1;
    }
    else
    {
      v11 = 4096LL;
      v12 = 0;
    }
    v13 = v12 & 0xFFFFF000;
    Start = v11 & 0xFFFFFFFFFFFFF000uLL;
    BYTE4(v22[5]) = (unsigned __int16)(v11 & 0xF000) >> 8;
    WORD1(v22[8]) = HIWORD(v13);
    LOWORD(v22[8]) = (v11 & 0xFFFFF000) >> 16;
    BYTE5(v22[5]) = BYTE1(v13);
  }
  v14 = 0x100000LL;
  if ( a2[7].Type )
  {
    if ( !a2[7].u.Generic.Start.HighPart )
    {
      v15 = RtlCmDecodeMemIoResource(a2 + 7, &Start);
      if ( v15 )
      {
        v16 = WORD1(Start);
        v17 = Start + v15 - 1;
      }
      else
      {
        v16 = 16;
        HIWORD(v17) = 0;
        Start = 0x100000LL;
      }
      LOWORD(v22[6]) = v16 & 0xFFF0;
      WORD1(v22[6]) = HIWORD(v17) & 0xFFF0;
      goto LABEL_29;
    }
    return 3221225485LL;
  }
LABEL_29:
  if ( a2[8].Type )
  {
    v18 = RtlCmDecodeMemIoResource(a2 + 8, v22);
    if ( v18 )
    {
      v14 = v22[0];
      v19 = v18 + v22[0] - 1;
    }
    else
    {
      v19 = 0LL;
    }
    v20 = v19 & 0xFFFFFFFFFFF00000uLL;
    v22[0] = v14 & 0xFFFFFFFFFFF00000uLL;
    WORD2(v22[6]) = (v14 & 0xFFF00000) >> 16;
    HIDWORD(v22[7]) = HIDWORD(v20);
    LODWORD(v22[7]) = (v14 & 0xFFFFFFFFFFF00000uLL) >> 32;
    HIWORD(v22[6]) = WORD1(v20);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22[5] + 4, 0x1Cu, 2u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22[6], 0x20u, 0x14u);
  if ( a2[6].Type )
  {
    LowPart = a2[6].u.Generic.Start.LowPart;
  }
  v23 = LowPart;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v23, 0x38u, 4u);
  return 0LL;
}
