/*
 * XREFs of UQoSpValidateFilterConditions @ 0x1C017982C
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C01794B8 (UQoSpParseDescriptor.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 */

__int64 __fastcall UQoSpValidateFilterConditions(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned __int64 v4; // r12
  char v6; // r15
  unsigned __int64 v7; // r8
  char v9; // bp
  unsigned __int16 *v10; // rdi
  unsigned int v11; // eax
  __int16 v12; // r8
  unsigned int v13; // edx
  __int64 v14; // r9
  unsigned int v15; // eax
  PDEVICE_OBJECT v16; // rcx
  unsigned __int16 v17; // dx
  ULONG v18; // esi
  PDEVICE_OBJECT v19; // rcx
  unsigned __int16 v20; // dx
  _WORD *v21; // rcx
  unsigned __int64 v22; // r8
  PDEVICE_OBJECT v23; // rcx
  bool v24; // zf
  int v25; // ecx
  unsigned __int16 v26; // dx
  unsigned __int16 v27; // r8
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // dx
  __int64 v30; // rax
  PDEVICE_OBJECT v31; // rcx
  int v32; // r9d
  unsigned __int16 v33; // dx

  v4 = a2;
  v6 = 0;
  memset(a3, 0, 0x48uLL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( !v7 )
    return 0LL;
  v9 = 1;
  do
  {
    v10 = (unsigned __int16 *)(v7 + a1);
    if ( v7 < 0x50 )
      return 3221225485LL;
    if ( v7 >= v4 )
      return 3221225485LL;
    v11 = v4 - v7;
    v12 = 16;
    if ( v11 < 0x10 )
      return 3221225485LL;
    v13 = v10[1];
    if ( v11 < v13 )
      return 3221225485LL;
    LODWORD(v14) = *v10;
    switch ( *v10 )
    {
      case 0u:
        v6 = 1;
        break;
      case 0x3E8u:
        if ( (unsigned __int16)v13 < 0x48u )
          return 3221225485LL;
        LODWORD(v14) = *((_DWORD *)v10 + 4);
        *a3 = (__int64)v10;
        if ( (unsigned int)v14 > 3 )
        {
          v23 = WPP_GLOBAL_Control;
          v24 = WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
          goto LABEL_130;
        }
        LODWORD(v14) = v10[10];
        if ( (unsigned __int16)v14 > 0x17u || (v25 = 8388613, !_bittest(&v25, v14)) )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v29 = 17;
            goto LABEL_134;
          }
          return 3221225485LL;
        }
        v26 = __ROR2__(v10[22], 8);
        v27 = __ROR2__(v10[23], 8);
        if ( v26 > v27 )
        {
          v31 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v32 = v26;
          v33 = 18;
LABEL_116:
          WPP_SF_Dd(*((_QWORD *)v31 + 3), v33, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v32, v27);
          return 3221225485LL;
        }
        if ( (!v26 || !v27) && v26 != v27 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v17 = 19;
          goto LABEL_160;
        }
        v28 = __ROR2__(v10[34], 8);
        v27 = __ROR2__(v10[35], 8);
        if ( v28 > v27 )
        {
          v31 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v32 = v28;
          v33 = 20;
          goto LABEL_116;
        }
        if ( (!v28 || !v27) && v28 != v27 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v17 = 21;
          goto LABEL_160;
        }
        v29 = 23;
        if ( (_WORD)v14 == 23 )
        {
          LODWORD(v14) = *((_DWORD *)v10 + 10);
          if ( (unsigned int)(v14 - 129) <= 0xFFFFFF7D )
          {
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v29 = 22;
              goto LABEL_134;
            }
            return 3221225485LL;
          }
          LODWORD(v14) = *((_DWORD *)v10 + 16);
          if ( (unsigned int)(v14 - 129) <= 0xFFFFFF7D )
          {
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            goto LABEL_134;
          }
        }
        break;
      case 0x3E9u:
        v12 = 24;
        if ( (unsigned __int16)v13 < 0x18u )
          return 3221225485LL;
        a3[1] = (__int64)v10;
        if ( v10[10] )
        {
          LODWORD(v14) = *((_DWORD *)v10 + 4);
          if ( (unsigned int)v14 > 3 )
          {
            v23 = WPP_GLOBAL_Control;
            v24 = WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
LABEL_130:
            if ( v24 || *((_BYTE *)v23 + 41) < 2u || (*((_DWORD *)v23 + 11) & 0x40000) == 0 )
              return 3221225485LL;
            v29 = v12;
LABEL_134:
            WPP_SF_d(*((_QWORD *)v23 + 3), v29, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v14);
            return 3221225485LL;
          }
        }
        else
        {
          a3[1] = 0LL;
        }
        break;
      case 0x3EAu:
        if ( (unsigned __int16)v13 < 0x10u )
          return 3221225485LL;
        v14 = v13 - 16;
        if ( (((_BYTE)v13 - 16) & 1) != 0 || (unsigned int)v14 > 0xFFFF )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v29 = 25;
            goto LABEL_134;
          }
          return 3221225485LL;
        }
        if ( (unsigned int)v14 > 2 )
        {
          a3[2] = (__int64)v10;
          if ( v10[((unsigned __int64)(unsigned int)v14 >> 1) + 7] )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v17 = 27;
            goto LABEL_160;
          }
          v21 = v10 + 8;
          v22 = (unsigned __int64)v10 + v14 + 16;
          if ( (unsigned __int64)(v10 + 8) < v22 )
          {
            while ( (unsigned __int16)(*v21 - 65) > 0x19u )
            {
              if ( (unsigned __int64)++v21 >= v22 )
                goto LABEL_50;
            }
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v17 = 28;
LABEL_160:
            WPP_SF_(*((_QWORD *)v16 + 3), v17, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
            return 3221225485LL;
          }
LABEL_50:
          *((_WORD *)a3 + 12) = v13 - 18;
        }
        else
        {
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v20 = 26;
            goto LABEL_45;
          }
        }
        break;
      case 0x3EBu:
        if ( (unsigned __int16)v13 < 0x10u )
          return 3221225485LL;
        v18 = v13 - 16;
        if ( v13 == 16 )
        {
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v20 = 29;
LABEL_45:
            WPP_SF_(*((_QWORD *)v19 + 3), v20, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
          }
        }
        else
        {
          a3[4] = (__int64)v10;
          if ( v18 < 8 || v18 < RtlLengthSid(v10 + 8) )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v17 = 30;
            goto LABEL_160;
          }
          *((_DWORD *)a3 + 10) = RtlLengthSid((PSID)(a3[4] + 16));
        }
        break;
      case 0x3ECu:
        if ( (unsigned __int16)v13 < 0x18u )
          return 3221225485LL;
        v15 = *((_DWORD *)v10 + 4);
        a3[6] = (__int64)v10;
        if ( v15 )
        {
          if ( v15 > 7 )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v17 = 31;
            goto LABEL_160;
          }
        }
        else
        {
          a3[6] = 0LL;
        }
        break;
      case 0x3EDu:
        if ( (unsigned __int16)v13 < 0x18u )
          return 3221225485LL;
        a3[7] = (__int64)v10;
        break;
      case 0x3EFu:
        if ( (unsigned __int16)v13 < 0x20u )
          return 3221225485LL;
        a3[8] = (__int64)v10;
        break;
      default:
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v29 = 32;
          goto LABEL_134;
        }
        return 3221225485LL;
    }
    v7 = *((_QWORD *)v10 + 1);
  }
  while ( v7 && !v6 );
  v30 = *a3;
  if ( a3[1] )
  {
    if ( v30 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v17 = 33;
      goto LABEL_160;
    }
  }
  else if ( !v30 && !a3[2] && !a3[4] )
  {
    v9 = 0;
  }
  if ( a3[6] )
  {
    if ( v9 || a3[7] || a3[8] )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v17 = 34;
      goto LABEL_160;
    }
  }
  else if ( a3[7] )
  {
    if ( v9 || a3[8] )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v17 = 35;
      goto LABEL_160;
    }
  }
  else if ( a3[8] && v9 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v17 = 36;
    goto LABEL_160;
  }
  return 0LL;
}
