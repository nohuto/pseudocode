/*
 * XREFs of IppUpdateGlobalRwParameters
 * Callers:
 *     IppCommitSetAllGlobalParameters
 *     IppInitializeProtocolSettings
 * Callees:
 *     IppLoopbackUpdateECs
 *     IppProtocolFlushPaths
 *     IppSetDhcpOperationalStatus
 *     IppUpdateAllProtocolCompartments
 *     WPP_SF_sd
 */

__int64 __fastcall IppUpdateGlobalRwParameters(__int64 a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // edx
  __int64 v6; // rcx
  int v7; // ett
  unsigned __int64 v8; // rcx
  int v9; // edx
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int16 v19; // ax
  char v20; // al
  char v21; // al
  char v22; // al
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  int v26; // ecx
  int v27; // edx
  int v28; // ecx
  int v29; // eax
  int v30; // esi
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  char v35; // cl
  char v36; // al
  char v37; // al
  char v38; // al
  char v39; // al
  char v40; // dl
  char v41; // al
  char v42; // al
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // al
  char v47; // al
  char v48; // al
  int v49; // eax
  char v50; // al
  char v51; // al
  int v52; // edx
  char v53; // al
  unsigned __int8 v54; // r8
  __int64 result; // rax
  char v56; // al
  char v57; // al
  int v58; // edx
  int v59; // [rsp+28h] [rbp-40h]
  int v60; // [rsp+30h] [rbp-38h]

  if ( *(_DWORD *)a2 != -1 )
  {
    *(_DWORD *)(a1 + 19784) = *(_DWORD *)a2;
  }
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 != -1 )
  {
    v5 = 2 * v4;
    if ( (unsigned int)(2 * v4) >> 1 != v4 )
    {
      v5 = -1;
    }
    *(_DWORD *)(a1 + 19792) += *(_DWORD *)(a1 + 19808);
    *(_DWORD *)(a1 + 19804) = v5;
    do
    {
      v6 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v7 = IppRandomValue;
    }
    while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
    v8 = ((unsigned __int64)v5 * v6) >> 32;
    *(_DWORD *)(a1 + 19792) -= v8;
    *(_DWORD *)(a1 + 19808) = v8;
  }
  v9 = *(_DWORD *)(a2 + 8);
  if ( v9 != -1 )
  {
    v10 = 2 * v9;
    if ( (unsigned int)(2 * v9) >> 1 != v9 )
    {
      v10 = -1;
    }
    *(_DWORD *)(a1 + 19788) = v10;
  }
  v11 = *(_DWORD *)(a2 + 12);
  if ( v11 != -1 )
  {
    v12 = 2 * v11;
    if ( (unsigned int)(2 * v11) >> 1 != v11 )
    {
      v12 = -1;
    }
    *(_DWORD *)(a1 + 19792) = v12 - *(_DWORD *)(a1 + 19808);
  }
  v13 = *(_DWORD *)(a2 + 16);
  if ( v13 != -1 )
  {
    *(_DWORD *)(a1 + 19796) = v13;
  }
  v14 = *(_DWORD *)(a2 + 20);
  if ( v14 != -1 )
  {
    v15 = 2 * v14;
    if ( (unsigned int)(2 * v14) >> 1 != v14 )
    {
      v15 = -1;
    }
    *(_DWORD *)(a1 + 19800) = v15;
  }
  if ( *(_DWORD *)(a2 + 24) != -1 )
  {
    *(_BYTE *)(a1 + 19672) = *(_BYTE *)(a2 + 24);
  }
  v16 = *(_DWORD *)(a2 + 28);
  if ( v16 != -1 )
  {
    *(_DWORD *)(a1 + 19676) = v16;
  }
  v17 = *(_DWORD *)(a2 + 32);
  if ( v17 != -1 )
  {
    *(_DWORD *)(a1 + 19680) = v17;
  }
  v18 = *(_DWORD *)(a2 + 36);
  if ( v18 != -1 )
  {
    *(_DWORD *)(a1 + 22428) = v18;
  }
  v19 = *(_WORD *)(a2 + 138);
  if ( v19 != -1 )
  {
    *(_WORD *)(a1 + 22440) = v19;
  }
  v20 = *(_BYTE *)(a2 + 124);
  if ( v20 != -1 )
  {
    *(_BYTE *)(a1 + 19740) = v20;
  }
  v21 = *(_BYTE *)(a2 + 125);
  if ( v21 != -1 )
  {
    *(_BYTE *)(a1 + 19741) = v21;
  }
  v22 = *(_BYTE *)(a2 + 126);
  if ( v22 != -1 )
  {
    *(_BYTE *)(a1 + 19742) = v22;
  }
  if ( *(_DWORD *)(a2 + 60) != -1 )
  {
    *(_BYTE *)(a1 + 19743) = *(_BYTE *)(a2 + 60);
  }
  v23 = *(_DWORD *)(a2 + 48);
  if ( v23 != -1 )
  {
    v24 = 2 * v23;
    if ( (unsigned int)(2 * v23) >> 1 != v23 )
    {
      v24 = -1;
    }
    *(_DWORD *)(a1 + 19744) = v24;
  }
  v25 = *(_DWORD *)(a2 + 52);
  if ( v25 != -1 )
  {
    v26 = 2 * v25;
    if ( (unsigned int)(2 * v25) >> 1 != v25 )
    {
      v26 = -1;
    }
    *(_DWORD *)(a1 + 19748) = v26;
  }
  v27 = *(_DWORD *)(a2 + 56);
  if ( v27 != -1 )
  {
    v28 = 2 * v27;
    if ( (unsigned int)(2 * v27) >> 1 != v27 )
    {
      v28 = -1;
    }
    *(_DWORD *)(a1 + 19752) = v28;
  }
  v29 = *(_DWORD *)(a2 + 64);
  v30 = -1;
  if ( v29 != -1 )
  {
    *(_DWORD *)(a1 + 19756) = v29;
  }
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
    {
      *(_OWORD *)(a1 + 19764) = *(_OWORD *)(a2 + 68);
    }
    v31 = *(_DWORD *)(a2 + 84);
    if ( v31 != -1 )
    {
      *(_DWORD *)(a1 + 19780) = v31;
    }
  }
  v32 = *(_DWORD *)(a2 + 88);
  if ( v32 != -1 )
  {
    *(_DWORD *)(a1 + 19692) = v32;
  }
  v33 = *(_DWORD *)(a2 + 92);
  if ( v33 != -1 )
  {
    *(_DWORD *)(a1 + 19696) = v33;
  }
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 19700) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 19700) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 19700) = 3;
      break;
  }
  v34 = *(_DWORD *)(a2 + 100);
  if ( v34 != -1 )
  {
    *(_DWORD *)(a1 + 19704) = v34;
  }
  v35 = *(_BYTE *)(a2 + 104);
  if ( v35 != -1 )
  {
    *(_DWORD *)(a1 + 19708) = v35 == 0;
  }
  v36 = *(_BYTE *)(a2 + 105);
  if ( v36 != -1 )
  {
    *(_BYTE *)(a1 + 19712) = v36;
  }
  v37 = *(_BYTE *)(a2 + 106);
  if ( v37 != -1 )
  {
    *(_BYTE *)(a1 + 19713) = v37;
  }
  v38 = *(_BYTE *)(a2 + 107);
  if ( v38 != -1 )
  {
    *(_BYTE *)(a1 + 19714) = v38;
  }
  v39 = *(_BYTE *)(a2 + 108);
  if ( v39 != -1 )
  {
    *(_BYTE *)(a1 + 19715) = v39;
  }
  v40 = *(_BYTE *)(a2 + 109);
  if ( v40 != -1 )
  {
    IppSetDhcpOperationalStatus(a1, v40);
  }
  v41 = *(_BYTE *)(a2 + 110);
  if ( v41 != -1 )
  {
    *(_BYTE *)(a1 + 19717) = v41;
  }
  v42 = *(_BYTE *)(a2 + 111);
  if ( v42 != -1 )
  {
    *(_BYTE *)(a1 + 19718) = v42 != 0;
  }
  v43 = *(_BYTE *)(a2 + 112);
  if ( v43 != -1 )
  {
    *(_BYTE *)(a1 + 19719) = v43 != 0;
  }
  v44 = *(_BYTE *)(a2 + 113);
  if ( v44 != -1 )
  {
    *(_BYTE *)(a1 + 19720) = v44 != 0;
  }
  v45 = *(_BYTE *)(a2 + 115);
  if ( v45 != -1 )
  {
    *(_BYTE *)(a1 + 19721) = v45 != 0;
  }
  v46 = *(_BYTE *)(a2 + 116);
  if ( v46 != -1 )
  {
    *(_BYTE *)(a1 + 19722) = v46 != 0;
  }
  v47 = *(_BYTE *)(a2 + 128);
  if ( v47 != -1 )
  {
    *(_BYTE *)(a1 + 19723) = v47 != 0;
  }
  v48 = *(_BYTE *)(a2 + 136);
  if ( v48 != -1 )
  {
    *(_BYTE *)(a1 + 19725) = v48 != 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x26u,
        (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
        *(const char **)(a1 + 8),
        v48 != 0);
    }
  }
  if ( *(_DWORD *)(a2 + 120) != -1 )
  {
    v49 = *(unsigned __int16 *)(a2 + 120);
    *(_WORD *)(a1 + 19684) = v49;
    *(_DWORD *)(a1 + 19688) = v49 - 28;
  }
  v50 = *(_BYTE *)(a2 + 129);
  if ( v50 != -1 )
  {
    v51 = v50 != 0;
    if ( *(_BYTE *)(a1 + 19729) != v51 )
    {
      *(_BYTE *)(a1 + 19729) = v51;
      IppProtocolFlushPaths(a1, 1);
    }
  }
  v52 = *(_DWORD *)(a2 + 132);
  if ( v52 == -1 || v52 == *(_DWORD *)(a1 + 19732) )
  {
    v53 = *(_BYTE *)(a2 + 130);
    if ( v53 == -1 || v53 == *(_BYTE *)(a1 + 19730) )
    {
      goto LABEL_135;
    }
  }
  v54 = *(_BYTE *)(a2 + 130);
  if ( v54 == 0xFF )
  {
    v54 = *(_BYTE *)(a1 + 19730);
  }
  if ( v52 == -1 )
  {
    v52 = *(_DWORD *)(a1 + 19732);
  }
  result = IppLoopbackUpdateECs(a1, v52, v54);
  if ( (int)result >= 0 )
  {
LABEL_135:
    if ( (int *)a1 == &Ipv4Global )
    {
      v56 = *(_BYTE *)(a2 + 140);
      if ( v56 != -1 )
      {
        *(_BYTE *)(a1 + 19726) = v56 != 0;
      }
    }
    v57 = *(_BYTE *)(a2 + 141);
    if ( v57 != -1 )
    {
      *(_BYTE *)(a1 + 19727) = v57 != 0;
    }
    v58 = *(_DWORD *)(a2 + 24);
    if ( v58 == -1 && *(_DWORD *)(a2 + 28) == -1 && *(_DWORD *)(a2 + 32) == -1 )
    {
      if ( *(_BYTE *)(a2 + 104) != 0xFF )
      {
        goto LABEL_130;
      }
      if ( *(_BYTE *)(a2 + 111) != 0xFF || *(_BYTE *)(a2 + 112) != 0xFF )
      {
        goto LABEL_131;
      }
      if ( *(_BYTE *)(a2 + 113) == 0xFF )
      {
        return 0LL;
      }
    }
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
    {
LABEL_131:
      IppUpdateAllProtocolCompartments(
        a1,
        v58,
        *(_DWORD *)(a2 + 28),
        *(_DWORD *)(a2 + 32),
        v30,
        v59,
        v60,
        *(_BYTE *)(a2 + 111),
        *(_BYTE *)(a2 + 112),
        *(_BYTE *)(a2 + 113));
      return 0LL;
    }
LABEL_130:
    v30 = *(_DWORD *)(a1 + 19708);
    goto LABEL_131;
  }
  return result;
}
