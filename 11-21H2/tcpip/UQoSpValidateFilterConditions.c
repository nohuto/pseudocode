/*
 * XREFs of UQoSpValidateFilterConditions @ 0x1C016AB34
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C016A7C0 (UQoSpParseDescriptor.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 */

__int64 __fastcall UQoSpValidateFilterConditions(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned __int64 v4; // r12
  char v6; // r15
  unsigned __int64 v7; // r8
  char v9; // bp
  unsigned __int16 *v10; // rdi
  unsigned int v11; // edx
  unsigned int v12; // eax
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx
  ULONG v15; // esi
  PDEVICE_OBJECT v16; // rcx
  unsigned __int16 v17; // dx
  __int64 v18; // rax
  unsigned int v19; // r9d
  unsigned __int64 v20; // r8
  _WORD *v21; // rcx
  PDEVICE_OBJECT v22; // rcx
  unsigned __int16 v23; // dx
  int v24; // ecx
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // r8
  unsigned __int16 v27; // dx
  PDEVICE_OBJECT v28; // rcx
  int v29; // r9d
  unsigned __int16 v30; // dx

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
    if ( (unsigned int)(v4 - v7) < 0x10 )
      return 3221225485LL;
    v11 = v10[1];
    if ( (int)v4 - (int)v7 < v11 )
      return 3221225485LL;
    switch ( *v10 )
    {
      case 0u:
        v6 = 1;
        break;
      case 0x3E8u:
        if ( (unsigned __int16)v11 < 0x48u )
          return 3221225485LL;
        v19 = *((_DWORD *)v10 + 4);
        *a3 = (__int64)v10;
        if ( v19 > 3 )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v23 = 16;
            goto LABEL_136;
          }
          return 3221225485LL;
        }
        v19 = v10[10];
        if ( (unsigned __int16)v19 > 0x17u || (v24 = 8388613, !_bittest(&v24, v19)) )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v23 = 17;
            goto LABEL_136;
          }
          return 3221225485LL;
        }
        v25 = __ROR2__(v10[22], 8);
        v26 = __ROR2__(v10[23], 8);
        if ( v25 > v26 )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v29 = v25;
          v30 = 18;
LABEL_119:
          WPP_SF_dd(*((_QWORD *)v28 + 3), v30, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v29, v26);
          return 3221225485LL;
        }
        if ( (!v25 || !v26) && v25 != v26 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v14 = 19;
          goto LABEL_162;
        }
        v27 = __ROR2__(v10[34], 8);
        v26 = __ROR2__(v10[35], 8);
        if ( v27 > v26 )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v29 = v27;
          v30 = 20;
          goto LABEL_119;
        }
        if ( (!v27 || !v26) && v27 != v26 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v14 = 21;
          goto LABEL_162;
        }
        v23 = 23;
        if ( (_WORD)v19 == 23 )
        {
          v19 = *((_DWORD *)v10 + 10);
          if ( v19 - 129 <= 0xFFFFFF7D )
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v23 = 22;
              goto LABEL_136;
            }
            return 3221225485LL;
          }
          v19 = *((_DWORD *)v10 + 16);
          if ( v19 - 129 <= 0xFFFFFF7D )
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
LABEL_136:
              WPP_SF_D(*((_QWORD *)v22 + 3), v23, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v19);
            }
            return 3221225485LL;
          }
        }
        break;
      case 0x3E9u:
        if ( (unsigned __int16)v11 < 0x18u )
          return 3221225485LL;
        a3[1] = (__int64)v10;
        if ( v10[10] )
        {
          v19 = *((_DWORD *)v10 + 4);
          if ( v19 > 3 )
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v23 = 24;
              goto LABEL_136;
            }
            return 3221225485LL;
          }
        }
        else
        {
          a3[1] = 0LL;
        }
        break;
      case 0x3EAu:
        if ( (unsigned __int16)v11 < 0x10u )
          return 3221225485LL;
        v19 = v11 - 16;
        if ( (((_BYTE)v11 - 16) & 1) != 0 || v19 > 0xFFFF )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v23 = 25;
            goto LABEL_136;
          }
          return 3221225485LL;
        }
        if ( v19 > 2 )
        {
          a3[2] = (__int64)v10;
          if ( v10[((unsigned __int64)v19 >> 1) + 7] )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v14 = 27;
            goto LABEL_162;
          }
          v20 = (unsigned __int64)v10 + v19 + 16;
          v21 = v10 + 8;
          if ( (unsigned __int64)(v10 + 8) < v20 )
          {
            while ( (unsigned __int16)(*v21 - 65) > 0x19u )
            {
              if ( (unsigned __int64)++v21 >= v20 )
                goto LABEL_58;
            }
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v14 = 28;
LABEL_162:
            WPP_SF_(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
            return 3221225485LL;
          }
LABEL_58:
          *((_WORD *)a3 + 12) = v11 - 18;
        }
        else
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v17 = 26;
            goto LABEL_34;
          }
        }
        break;
      case 0x3EBu:
        if ( (unsigned __int16)v11 < 0x10u )
          return 3221225485LL;
        v15 = v11 - 16;
        if ( v11 == 16 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v17 = 29;
LABEL_34:
            WPP_SF_(*((_QWORD *)v16 + 3), v17, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
          }
        }
        else
        {
          a3[4] = (__int64)v10;
          if ( v15 < 8 || v15 < RtlLengthSid(v10 + 8) )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v14 = 30;
            goto LABEL_162;
          }
          *((_DWORD *)a3 + 10) = RtlLengthSid((PSID)(a3[4] + 16));
        }
        break;
      case 0x3ECu:
        if ( (unsigned __int16)v11 < 0x18u )
          return 3221225485LL;
        v12 = *((_DWORD *)v10 + 4);
        a3[6] = (__int64)v10;
        if ( v12 )
        {
          if ( v12 > 7 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v14 = 31;
            goto LABEL_162;
          }
        }
        else
        {
          a3[6] = 0LL;
        }
        break;
      case 0x3EDu:
        if ( (unsigned __int16)v11 < 0x18u )
          return 3221225485LL;
        a3[7] = (__int64)v10;
        break;
      case 0x3EFu:
        if ( (unsigned __int16)v11 < 0x20u )
          return 3221225485LL;
        a3[8] = (__int64)v10;
        break;
      default:
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v19 = *v10;
          v23 = 32;
          goto LABEL_136;
        }
        return 3221225485LL;
    }
    v7 = *((_QWORD *)v10 + 1);
  }
  while ( v7 && !v6 );
  v18 = *a3;
  if ( a3[1] )
  {
    if ( v18 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v14 = 33;
      goto LABEL_162;
    }
  }
  else if ( !v18 && !a3[2] && !a3[4] )
  {
    v9 = 0;
  }
  if ( a3[6] )
  {
    if ( v9 || a3[7] || a3[8] )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v14 = 34;
      goto LABEL_162;
    }
  }
  else if ( a3[7] )
  {
    if ( v9 || a3[8] )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v14 = 35;
      goto LABEL_162;
    }
  }
  else if ( a3[8] && v9 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v14 = 36;
    goto LABEL_162;
  }
  return 0LL;
}
