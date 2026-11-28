/*
 * XREFs of EQoSpRegistryQueryRoutineV2 @ 0x1C0245CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     EQoSV4PrefixLengthToMask @ 0x1C016CBF4 (EQoSV4PrefixLengthToMask.c)
 *     EQoSV6DoMask @ 0x1C016CC70 (EQoSV6DoMask.c)
 *     WPP_SF_DDSl @ 0x1C016DF90 (WPP_SF_DDSl.c)
 *     WPP_SF_DSSl @ 0x1C016E054 (WPP_SF_DSSl.c)
 *     WPP_SF_SDSl @ 0x1C016E144 (WPP_SF_SDSl.c)
 *     WPP_SF_SSl @ 0x1C016E220 (WPP_SF_SSl.c)
 *     EQoSpPolicyParseAppName @ 0x1C0243BFC (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseIP @ 0x1C0244178 (EQoSpPolicyParseIP.c)
 *     EQoSpValidateQueryData @ 0x1C0246300 (EQoSpValidateQueryData.c)
 */

__int64 __fastcall EQoSpRegistryQueryRoutineV2(int a1, int a2, unsigned int *a3, ULONG a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rbx
  __int64 v9; // r8
  __int64 result; // rax
  unsigned int v11; // esi
  int v12; // r8d
  int v13; // eax
  int v14; // ebp
  PDEVICE_OBJECT v15; // r8
  unsigned __int16 v16; // dx
  SIZE_T v17; // rbx
  PVOID PoolWithTag; // rax
  int v19; // edx
  PDEVICE_OBJECT v20; // rcx
  int v21; // edx
  char v22; // zf
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int16 v25; // dx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int128 v28; // [rsp+40h] [rbp-58h] BYREF

  v7 = 0LL;
  *(_QWORD *)&v28 = 0LL;
  v9 = *(unsigned int *)(a6 + 12);
  if ( a2 == (_DWORD)v9 )
  {
    if ( a2 == 4 )
    {
      if ( a4 == 4 )
      {
        v11 = *a3;
        LODWORD(v28) = *a3;
        v7 = v28;
      }
      else
      {
        v11 = v28;
      }
    }
    else
    {
      if ( a2 == 11 )
      {
        if ( a4 != 8 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            goto LABEL_30;
          }
          v16 = 79;
LABEL_29:
          LODWORD(v27) = a4;
          WPP_SF_SDSl(
            *((_QWORD *)v15 + 3),
            v16,
            (__int64)v15,
            *(const wchar_t **)a6,
            v27,
            *(_QWORD *)(a5 + 24),
            *(_DWORD *)(a5 + 16));
LABEL_30:
          v14 = -1073741811;
          goto LABEL_120;
        }
        v7 = *(_QWORD *)a3;
        *(_QWORD *)&v28 = *(_QWORD *)a3;
      }
      v11 = v28;
    }
    result = EQoSpValidateQueryData(a1, a2, (_DWORD)a3, a2, a6, a5);
    if ( (int)result < 0 )
      return result;
    v13 = *(_DWORD *)(a6 + 8);
    v14 = 0;
    switch ( v13 )
    {
      case 0x2000:
        if ( (v11 & 7) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              80,
              v12,
              *(_QWORD *)a6,
              *(_QWORD *)(a5 + 24),
              *(_DWORD *)(a5 + 16));
          }
          v11 = -1;
        }
        *(_DWORD *)(a5 + 188) = v11;
        goto LABEL_119;
      case 0x400000:
        *(_DWORD *)(a5 + 184) = v11;
LABEL_119:
        *(_DWORD *)a5 |= *(_DWORD *)(a6 + 8);
        goto LABEL_120;
      case 0x200:
        *(_BYTE *)(a5 + 36) = v28;
        goto LABEL_119;
      case 0x4000000:
        if ( a4 >= 8 && a4 >= RtlLengthSid(a3) )
        {
          v17 = RtlLengthSid(a3);
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x78535145u);
          *(_QWORD *)(a5 + 176) = PoolWithTag;
          if ( !PoolWithTag )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              LODWORD(v27) = v17;
              WPP_SF_SDSl(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x52u,
                (__int64)WPP_GLOBAL_Control,
                *(const wchar_t **)a6,
                v27,
                *(_QWORD *)(a5 + 24),
                *(_DWORD *)(a5 + 16));
            }
            v14 = -1073741801;
            goto LABEL_120;
          }
          RtlCopySid(v17, PoolWithTag, a3);
          goto LABEL_119;
        }
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          goto LABEL_30;
        }
        v16 = 81;
        goto LABEL_29;
      case 4:
        v14 = EQoSpPolicyParseAppName(0, a5, (WCHAR *)a3, a4);
        goto LABEL_112;
      case 0x2000000:
        *(_BYTE *)(a5 + 196) = v28;
        goto LABEL_119;
      case 0x400:
        *(_QWORD *)(a5 + 40) = v7;
        goto LABEL_119;
      case 0x10000:
        *(_QWORD *)(a5 + 48) = v7;
        goto LABEL_119;
      case 0x20000:
        *(_QWORD *)(a5 + 56) = v7;
        goto LABEL_119;
      case 0x800000:
        *(_DWORD *)(a5 + 200) = (unsigned __int8)v28;
        goto LABEL_119;
    }
    if ( *(_DWORD *)(a5 + 192) || *(_WORD *)(a5 + 170) )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_119;
      }
      v21 = 83;
    }
    else
    {
      switch ( v13 )
      {
        case 0x1000000:
          *(_DWORD *)(a5 + 192) = v11;
          goto LABEL_119;
        case 0x8000:
          *(_WORD *)(a5 + 170) = v28;
          goto LABEL_119;
        case 2:
          if ( v11 == 1 )
          {
            *(_DWORD *)(a5 + 128) = 6;
          }
          else
          {
            v19 = 256;
            if ( v11 == 2 )
              v19 = 17;
            *(_DWORD *)(a5 + 128) = v19;
          }
          goto LABEL_119;
      }
      if ( !*(_WORD *)(a5 + 168) )
      {
        switch ( v13 )
        {
          case 0x4000:
            *(_WORD *)(a5 + 168) = v28;
            goto LABEL_119;
          case 0x40000:
            *(_WORD *)(a5 + 132) = v28;
            goto LABEL_119;
          case 0x80000:
            *(_WORD *)(a5 + 134) = v28;
            goto LABEL_119;
          case 0x100000:
            *(_WORD *)(a5 + 136) = v28;
            goto LABEL_119;
          case 0x200000:
            *(_WORD *)(a5 + 138) = v28;
            goto LABEL_119;
        }
        v22 = v13 == 16;
        if ( v13 != 16 )
        {
          if ( v13 != 128 )
          {
            if ( v13 != 32 && v13 != 256 )
              goto LABEL_119;
            v23 = 140LL;
            if ( v13 != 32 )
              v23 = 64LL;
            v24 = a5 + v23;
            v25 = *(_WORD *)v24;
            if ( !*(_WORD *)v24 || (*(_DWORD *)(v24 + 4) & 1) != 0 )
              goto LABEL_119;
            if ( v11 && (v25 != 2 || v11 <= 0x20) && (v25 != 23 || v11 <= 0x80) )
            {
              if ( v25 == 2 )
              {
                v26 = EQoSV4PrefixLengthToMask(v11);
                *(_DWORD *)(v24 + 12) = v26;
                if ( v11 != 32 )
                  *(_DWORD *)(v24 + 8) &= v26;
              }
              else
              {
                *(_DWORD *)(v24 + 24) = v11;
                v28 = 0LL;
                if ( v11 != 128 )
                {
                  EQoSV6DoMask(v24 + 8, v11, &v28);
                  *(_OWORD *)(v24 + 8) = v28;
                }
              }
              goto LABEL_119;
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              WPP_SF_DSSl(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x55u,
                (__int64)WPP_GLOBAL_Control,
                v11,
                *(const wchar_t **)a6,
                *(const wchar_t **)(a5 + 24),
                *(_DWORD *)(a5 + 16));
            }
            goto LABEL_30;
          }
          v22 = 0;
        }
        v14 = EQoSpPolicyParseIP(0, a5, (const WCHAR *)a3, a4, v22);
        if ( v14 >= 0 )
          goto LABEL_119;
LABEL_112:
        if ( v14 >= 0 )
          goto LABEL_119;
LABEL_120:
        *(_DWORD *)(a5 + 4) = v14;
        result = (unsigned int)v14;
        *(_QWORD *)(a5 + 8) = a6;
        return result;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_119;
      }
      v21 = 84;
    }
    WPP_SF_SSl(*((_QWORD *)v20 + 3), v21, v12, *(_QWORD *)a6, *(_QWORD *)(a5 + 24), *(_DWORD *)(a5 + 16));
    goto LABEL_119;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_DDSl(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (__int64)WPP_GLOBAL_Control,
      v9,
      v9,
      a2,
      *(_QWORD *)(a5 + 24),
      *(_DWORD *)(a5 + 16));
  }
  return 3221225485LL;
}
