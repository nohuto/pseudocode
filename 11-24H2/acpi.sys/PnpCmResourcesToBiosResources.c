/*
 * XREFs of PnpCmResourcesToBiosResources
 * Callers:
 *     ACPIInitStartDevice
 * Callees:
 *     PnpiCmResourceToBiosAddress
 *     PnpiCmResourceToBiosAddressDouble
 *     PnpiCmResourceToBiosAddressQuad
 *     PnpiCmResourceToBiosExtendedIrq
 *     PnpiCmResourceToBiosIrq
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PnpCmResourcesToBiosResources(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned int a4)
{
  unsigned __int8 v4; // r14
  unsigned int v5; // esi
  __int64 v6; // r15
  __int64 v9; // r10
  signed int v10; // ebx
  unsigned __int64 v11; // rdi
  unsigned __int8 *v12; // rax
  unsigned __int16 v13; // r13
  USHORT v14; // r9
  unsigned int v15; // ecx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // edx
  __int16 v21; // ax
  unsigned int i; // ecx
  __int64 v23; // rdx
  char v24; // al
  char v25; // cl
  __int16 v26; // ax
  char v27; // cl
  signed int v28; // eax
  unsigned int v29; // ecx
  int v30; // eax
  char v31; // dl
  unsigned int k; // ecx
  bool v33; // cf
  char v34; // al
  char v35; // r8
  char v36; // r9
  unsigned int j; // ecx
  char v38; // al
  unsigned int v39; // ecx
  char v40; // dl
  unsigned int v42; // ecx
  unsigned int v43; // eax
  _BYTE *v44; // rbp
  __int64 v45; // [rsp+28h] [rbp-50h]
  __int64 v46; // [rsp+30h] [rbp-48h]
  unsigned __int64 v48; // [rsp+90h] [rbp+18h]

  v4 = *a3;
  v5 = 0;
  v6 = a4;
  v9 = a1;
  v10 = 0;
  v11 = (unsigned __int64)a3;
  v12 = &a3[a4];
  while ( 1 )
  {
    v48 = (unsigned __int64)v12;
    if ( (v4 & 0x80u) == 0 )
    {
      v13 = (v4 & 7) + 1;
      v4 &= 0x78u;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_9;
      }
      v14 = 10;
      goto LABEL_8;
    }
    if ( v11 >= (unsigned __int64)(v12 - 2) )
    {
      goto LABEL_127;
    }
    v13 = *(_WORD *)(v11 + 1) + 3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 11;
LABEL_8:
      LODWORD(v46) = v13;
      LODWORD(v45) = v4;
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        v14,
        (LPGUID)&WPP_52f1d9ae2bb33d21e69d5020d30b72bd_Traceguids,
        v45,
        v46);
      v9 = a1;
    }
LABEL_9:
    if ( v4 == 120 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0xCu,
          (LPGUID)&WPP_52f1d9ae2bb33d21e69d5020d30b72bd_Traceguids);
      }
LABEL_127:
      v42 = *(_DWORD *)(a2 + 16);
      v43 = 0;
      if ( v42 )
      {
        v44 = (_BYTE *)(a2 + 20);
        do
        {
          if ( !*v44 )
          {
            break;
          }
          ++v43;
          v44 += 20;
        }
        while ( v43 < v42 );
      }
      if ( v43 == v42 )
      {
        return (unsigned int)-1073741823;
      }
      return v5;
    }
    if ( v4 > 0x85u )
    {
      break;
    }
    switch ( v4 )
    {
      case 0x85u:
        if ( (unsigned __int64)&a3[v6 - v11] < 0x14 )
        {
          return (unsigned int)-1072431089;
        }
        *(_BYTE *)(v11 + 3) = 0;
        v29 = 0;
        *(_QWORD *)(v11 + 4) = 0LL;
        *(_QWORD *)(v11 + 12) = 0LL;
        while ( v29 < *(_DWORD *)(a2 + 16) )
        {
          v16 = 5LL * v29;
          if ( *(_BYTE *)(a2 + 20LL * v29 + 20) == 3 )
          {
            *(_DWORD *)(v11 + 16) = *(_DWORD *)(a2 + 20LL * v29 + 32);
            v30 = *(_DWORD *)(a2 + 20LL * v29 + 24);
            *(_DWORD *)(v11 + 4) = v30;
            goto LABEL_114;
          }
          ++v29;
        }
        goto LABEL_118;
      case 0x20u:
        if ( (unsigned __int64)&a3[v6 - v11] < 4 )
        {
          return (unsigned int)-1072431089;
        }
        v28 = PnpiCmResourceToBiosIrq(v11, a2);
LABEL_105:
        v10 = v28;
        goto LABEL_106;
      case 0x28u:
        if ( (unsigned __int64)&a3[v6 - v11] < 3 )
        {
          return (unsigned int)-1072431089;
        }
        *(_BYTE *)(v11 + 1) = 0;
        for ( i = 0; ; ++i )
        {
          if ( i >= *(_DWORD *)(a2 + 16) )
          {
            goto LABEL_118;
          }
          v23 = 5LL * i;
          if ( *(_BYTE *)(a2 + 20LL * i + 20) == 4 )
          {
            break;
          }
        }
        v24 = 1 << *(_DWORD *)(a2 + 20LL * i + 24);
        v25 = 0;
        *(_BYTE *)(v11 + 1) = v24;
        *(_BYTE *)(v11 + 2) = 0;
        if ( (*(_BYTE *)(a2 + 4 * v23 + 22) & 8) != 0 )
        {
          *(_BYTE *)(v11 + 2) = 4;
          v25 = 4;
        }
        v26 = *(_WORD *)(a2 + 4 * v23 + 22);
        if ( (v26 & 0x10) != 0 )
        {
          v27 = v25 | 0x20;
          goto LABEL_55;
        }
        if ( (v26 & 0x20) != 0 )
        {
          v27 = v25 | 0x40;
          goto LABEL_55;
        }
        if ( (v26 & 0x40) != 0 )
        {
          v27 = v25 | 0x60;
LABEL_55:
          *(_BYTE *)(v11 + 2) = v27;
        }
        *(_BYTE *)(a2 + 4 * v23 + 20) = 0;
        goto LABEL_118;
    }
    if ( v4 != 48 && v4 != 56 )
    {
      if ( v4 == 64 )
      {
        if ( (unsigned __int64)&a3[v6 - v11] < 8 )
        {
          return (unsigned int)-1072431089;
        }
        *(_BYTE *)(v11 + 1) = 0;
        v20 = 0;
        *(_DWORD *)(v11 + 2) = 0;
        *(_WORD *)(v11 + 6) = 0;
        while ( v20 < *(_DWORD *)(a2 + 16) )
        {
          v19 = 5LL * v20;
          if ( *(_BYTE *)(a2 + 20LL * v20 + 20) == 1 )
          {
            v21 = *(_WORD *)(a2 + 20LL * v20 + 24);
            *(_WORD *)(v11 + 2) = v21;
            *(_WORD *)(v11 + 4) = v21;
            *(_BYTE *)(v11 + 6) = 1;
            *(_BYTE *)(v11 + 7) = *(_BYTE *)(a2 + 20LL * v20 + 32);
            if ( (*(_BYTE *)(a2 + 20LL * v20 + 22) & 0x10) != 0 )
            {
              *(_BYTE *)(v11 + 1) = 1;
            }
LABEL_34:
            *(_BYTE *)(a2 + 4 * v19 + 20) = 0;
            goto LABEL_118;
          }
          ++v20;
        }
        goto LABEL_118;
      }
      if ( v4 == 72 )
      {
        if ( (unsigned __int64)&a3[v6 - v11] < 4 )
        {
          return (unsigned int)-1072431089;
        }
        *(_BYTE *)(v11 + 3) = 0;
        v18 = 0;
        *(_WORD *)(v11 + 1) = 0;
        while ( v18 < *(_DWORD *)(a2 + 16) )
        {
          v19 = 5LL * v18;
          if ( *(_BYTE *)(a2 + 20LL * v18 + 20) == 1 && (*(_BYTE *)(a2 + 20LL * v18 + 22) & 4) != 0 )
          {
            *(_WORD *)(v11 + 1) = *(_WORD *)(a2 + 20LL * v18 + 24);
            *(_BYTE *)(v11 + 3) = *(_BYTE *)(a2 + 20LL * v18 + 32);
            goto LABEL_34;
          }
          ++v18;
        }
        goto LABEL_118;
      }
      if ( v4 != 112 )
      {
        if ( v4 == 129 )
        {
          if ( (unsigned __int64)&a3[v6 - v11] < 0xC )
          {
            return (unsigned int)-1072431089;
          }
          *(_BYTE *)(v11 + 3) = 0;
          v15 = 0;
          *(_QWORD *)(v11 + 4) = 0LL;
          while ( v15 < *(_DWORD *)(a2 + 16) )
          {
            v16 = 5LL * v15;
            if ( *(_BYTE *)(a2 + 20LL * v15 + 20) == 3 && (*(_BYTE *)(a2 + 20LL * v15 + 22) & 0x10) != 0 )
            {
              v17 = *(_DWORD *)(a2 + 20LL * v15 + 24) >> 8;
              *(_WORD *)(v11 + 6) = v17;
              *(_WORD *)(v11 + 4) = v17;
              *(_WORD *)(v11 + 10) = *(_DWORD *)(a2 + 20LL * v15 + 32) >> 8;
              goto LABEL_115;
            }
            ++v15;
          }
LABEL_118:
          v10 = 0;
          goto LABEL_119;
        }
LABEL_73:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v45) = v4;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0xDu,
            (LPGUID)&WPP_52f1d9ae2bb33d21e69d5020d30b72bd_Traceguids,
            v45);
        }
      }
    }
LABEL_106:
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
LABEL_119:
    v11 += v13;
    v12 = (unsigned __int8 *)v48;
    if ( v11 >= v48 )
    {
      goto LABEL_127;
    }
    v4 = *(_BYTE *)v11;
    v9 = a1;
  }
  switch ( v4 )
  {
    case 0x86u:
      if ( (unsigned __int64)&a3[v6 - v11] < 0xC )
      {
        return (unsigned int)-1072431089;
      }
      *(_BYTE *)(v11 + 3) = 0;
      v39 = 0;
      *(_QWORD *)(v11 + 4) = 0LL;
      while ( v39 < *(_DWORD *)(a2 + 16) )
      {
        v16 = 5LL * v39;
        if ( *(_BYTE *)(a2 + 20LL * v39 + 20) == 3 )
        {
          *(_DWORD *)(v11 + 4) = *(_DWORD *)(a2 + 20LL * v39 + 24);
          v30 = *(_DWORD *)(a2 + 20LL * v39 + 32) >> 8;
LABEL_114:
          *(_DWORD *)(v11 + 8) = v30;
LABEL_115:
          v40 = *(_BYTE *)(v11 + 3);
          if ( (*(_BYTE *)(a2 + 4 * v16 + 22) & 1) == 0 )
          {
            v40 = *(_BYTE *)(v11 + 3) | 1;
          }
          *(_BYTE *)(v11 + 3) = v40;
          *(_BYTE *)(a2 + 4 * v16 + 20) = 0;
          goto LABEL_118;
        }
        ++v39;
      }
      goto LABEL_118;
    case 0x87u:
      if ( (unsigned __int64)&a3[v6 - v11] < 0x1A )
      {
        return (unsigned int)-1072431089;
      }
      v28 = PnpiCmResourceToBiosAddressDouble(v11, a2);
      goto LABEL_105;
    case 0x88u:
      if ( (unsigned __int64)&a3[v6 - v11] < 0x10 )
      {
        return (unsigned int)-1072431089;
      }
      v28 = PnpiCmResourceToBiosAddress(v11, a2);
      goto LABEL_105;
    case 0x89u:
      if ( (unsigned __int64)&a3[v6 - v11] < 9 )
      {
        return (unsigned int)-1072431089;
      }
      v28 = PnpiCmResourceToBiosExtendedIrq(v9, v11, a2);
      goto LABEL_105;
    case 0x8Au:
      if ( (unsigned __int64)&a3[v6 - v11] < 0x2E )
      {
        return (unsigned int)-1072431089;
      }
      v28 = PnpiCmResourceToBiosAddressQuad(v11, a2);
      goto LABEL_105;
    case 0x8Cu:
      if ( (unsigned __int64)&a3[v6 - v11] < 0x17 )
      {
        return (unsigned int)-1072431089;
      }
      v34 = *(_BYTE *)(v11 + 4);
      v35 = 0;
      if ( v34 == 1 )
      {
        v36 = 0;
LABEL_87:
        for ( j = 0; j < *(_DWORD *)(a2 + 16); ++j )
        {
          v38 = *(_BYTE *)(a2 + 20LL * j + 20);
          if ( v36 )
          {
            if ( v38 == 2 && (*(_BYTE *)(a2 + 20LL * j + 22) & 0x10) != 0 )
            {
LABEL_92:
              v35 = 1;
              *(_BYTE *)(a2 + 20LL * j + 20) = 0;
              break;
            }
          }
          else if ( v38 == -124 )
          {
            goto LABEL_92;
          }
        }
      }
      else if ( !v34 )
      {
        v36 = 1;
        goto LABEL_87;
      }
      v33 = v35 != 0;
LABEL_94:
      v10 = v33 ? 0 : 0xC0000001;
      goto LABEL_106;
  }
  if ( v4 != 141 )
  {
    if ( v4 == 142 )
    {
      if ( (unsigned __int64)&a3[v6 - v11] < 0xC )
      {
        return (unsigned int)-1072431089;
      }
      v31 = 0;
      for ( k = 0; k < *(_DWORD *)(a2 + 16); ++k )
      {
        if ( *(_BYTE *)(a2 + 20LL * k + 20) == 0x84 )
        {
          v31 = 1;
          *(_BYTE *)(a2 + 20LL * k + 20) = 0;
          break;
        }
      }
      v33 = v31 != 0;
      goto LABEL_94;
    }
    goto LABEL_73;
  }
  return (unsigned int)((unsigned __int64)&a3[v6 - v11] < 0x12 ? -1072431089 : -1073741822);
}
