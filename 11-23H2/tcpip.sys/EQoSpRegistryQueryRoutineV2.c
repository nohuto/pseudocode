/*
 * XREFs of EQoSpRegistryQueryRoutineV2
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EQoSpPolicyParseAppName
 *     EQoSpPolicyParseIP
 *     EQoSpValidateQueryData
 *     EQoSV4PrefixLengthToMask
 *     EQoSV6DoMask
 *     WPP_SF_DDSl
 *     WPP_SF_DSSl
 *     WPP_SF_SDSl
 *     WPP_SF_SSl
 */

__int64 __fastcall EQoSpRegistryQueryRoutineV2(
        const wchar_t *a1,
        unsigned int a2,
        unsigned int *a3,
        ULONG a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rbx
  __int64 v9; // r8
  __int64 result; // rax
  unsigned int v11; // esi
  __int64 v12; // r8
  int v13; // eax
  int v14; // ebp
  SIZE_T v15; // rbx
  PVOID Pool2; // rax
  WPP_TRACE_CONTROL_BLOCK *v17; // r8
  unsigned __int16 v18; // dx
  int v19; // edx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  unsigned __int16 v21; // dx
  char v22; // zf
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int16 v25; // dx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int128 v29; // [rsp+40h] [rbp-58h] BYREF

  v7 = 0LL;
  *(_QWORD *)&v29 = 0LL;
  v9 = *(unsigned int *)(a6 + 12);
  if ( a2 == (_DWORD)v9 )
  {
    if ( a2 == 4 )
    {
      if ( a4 == 4 )
      {
        v11 = *a3;
        LODWORD(v29) = *a3;
        v7 = v29;
LABEL_14:
        result = EQoSpValidateQueryData(a1, a2, a3, a2, a6, a5);
        if ( (int)result < 0 )
        {
          return result;
        }
        v13 = *(_DWORD *)(a6 + 8);
        v14 = 0;
        switch ( v13 )
        {
          case 0x2000:
            if ( (v11 & 7) == 0 )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 3u
                && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
              {
                LODWORD(v28) = *(_DWORD *)(a5 + 16);
                WPP_SF_SSl(
                  WPP_GLOBAL_Control->Logger,
                  0x50u,
                  v12,
                  *(const wchar_t **)a6,
                  *(const wchar_t **)(a5 + 24),
                  v28);
              }
              v11 = -1;
            }
            *(_DWORD *)(a5 + 188) = v11;
            goto LABEL_111;
          case 0x400000:
            *(_DWORD *)(a5 + 184) = v11;
            goto LABEL_111;
          case 0x200:
            *(_BYTE *)(a5 + 36) = v29;
            goto LABEL_111;
          case 0x4000000:
            if ( a4 >= 8 && a4 >= RtlLengthSid(a3) )
            {
              v15 = RtlLengthSid(a3);
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v15, 'xSQE');
              *(_QWORD *)(a5 + 176) = Pool2;
              if ( !Pool2 )
              {
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && WPP_GLOBAL_Control->Level >= 2u
                  && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
                {
                  LODWORD(v27) = v15;
                  WPP_SF_SDSl(
                    WPP_GLOBAL_Control->Logger,
                    0x52u,
                    (__int64)WPP_GLOBAL_Control,
                    *(const wchar_t **)a6,
                    v27,
                    *(_QWORD *)(a5 + 24),
                    *(_DWORD *)(a5 + 16));
                }
                v14 = -1073741801;
                goto LABEL_118;
              }
              RtlCopySid(v15, Pool2, a3);
              goto LABEL_111;
            }
            v17 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 2u
              && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
            {
              v18 = 81;
LABEL_116:
              LODWORD(v27) = a4;
              WPP_SF_SDSl(
                v17->Logger,
                v18,
                (__int64)v17,
                *(const wchar_t **)a6,
                v27,
                *(_QWORD *)(a5 + 24),
                *(_DWORD *)(a5 + 16));
            }
LABEL_117:
            v14 = -1073741811;
            goto LABEL_118;
          case 4:
            v14 = EQoSpPolicyParseAppName(0, a5, (WCHAR *)a3, a4);
            goto LABEL_104;
          case 0x2000000:
            *(_BYTE *)(a5 + 196) = v29;
            goto LABEL_111;
          case 0x400:
            *(_QWORD *)(a5 + 40) = v7;
            goto LABEL_111;
          case 0x10000:
            *(_QWORD *)(a5 + 48) = v7;
            goto LABEL_111;
          case 0x20000:
            *(_QWORD *)(a5 + 56) = v7;
            goto LABEL_111;
          case 0x800000:
            *(_DWORD *)(a5 + 200) = (unsigned __int8)v29;
            goto LABEL_111;
        }
        if ( *(_DWORD *)(a5 + 192) || *(_WORD *)(a5 + 170) )
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
          {
            goto LABEL_111;
          }
          v21 = 83;
        }
        else
        {
          switch ( v13 )
          {
            case 0x1000000:
              *(_DWORD *)(a5 + 192) = v11;
              goto LABEL_111;
            case 0x8000:
              *(_WORD *)(a5 + 170) = v29;
              goto LABEL_111;
            case 2:
              if ( v11 == 1 )
              {
                *(_DWORD *)(a5 + 128) = 6;
              }
              else
              {
                v19 = 256;
                if ( v11 == 2 )
                {
                  v19 = 17;
                }
                *(_DWORD *)(a5 + 128) = v19;
              }
              goto LABEL_111;
          }
          if ( !*(_WORD *)(a5 + 168) )
          {
            switch ( v13 )
            {
              case 0x4000:
                *(_WORD *)(a5 + 168) = v29;
                goto LABEL_111;
              case 0x40000:
                *(_WORD *)(a5 + 132) = v29;
                goto LABEL_111;
              case 0x80000:
                *(_WORD *)(a5 + 134) = v29;
                goto LABEL_111;
              case 0x100000:
                *(_WORD *)(a5 + 136) = v29;
                goto LABEL_111;
              case 0x200000:
                *(_WORD *)(a5 + 138) = v29;
                goto LABEL_111;
            }
            v22 = v13 == 16;
            if ( v13 != 16 )
            {
              if ( v13 != 128 )
              {
                if ( v13 != 32 && v13 != 256 )
                {
                  goto LABEL_111;
                }
                v23 = 140LL;
                if ( v13 != 32 )
                {
                  v23 = 64LL;
                }
                v24 = a5 + v23;
                v25 = *(_WORD *)v24;
                if ( !*(_WORD *)v24 || (*(_DWORD *)(v24 + 4) & 1) != 0 )
                {
                  goto LABEL_111;
                }
                if ( v11 && (v25 != 2 || v11 <= 0x20) && (v25 != 23 || v11 <= 0x80) )
                {
                  if ( v25 == 2 )
                  {
                    v26 = EQoSV4PrefixLengthToMask(v11);
                    *(_DWORD *)(v24 + 12) = v26;
                    if ( v11 != 32 )
                    {
                      *(_DWORD *)(v24 + 8) &= v26;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(v24 + 24) = v11;
                    v29 = 0LL;
                    if ( v11 != 128 )
                    {
                      EQoSV6DoMask(v24 + 8, v11, &v29);
                      *(_OWORD *)(v24 + 8) = v29;
                    }
                  }
                  goto LABEL_111;
                }
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && WPP_GLOBAL_Control->Level >= 2u
                  && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
                {
                  WPP_SF_DSSl(
                    WPP_GLOBAL_Control->Logger,
                    0x55u,
                    (__int64)WPP_GLOBAL_Control,
                    v11,
                    *(const wchar_t **)a6,
                    *(const wchar_t **)(a5 + 24),
                    *(_DWORD *)(a5 + 16));
                }
                goto LABEL_117;
              }
              v22 = 0;
            }
            v14 = EQoSpPolicyParseIP(0, a5, (const WCHAR *)a3, a4, v22);
            if ( v14 >= 0 )
            {
              goto LABEL_111;
            }
LABEL_104:
            if ( v14 < 0 )
            {
LABEL_118:
              *(_DWORD *)(a5 + 4) = v14;
              result = (unsigned int)v14;
              *(_QWORD *)(a5 + 8) = a6;
              return result;
            }
LABEL_111:
            *(_DWORD *)a5 |= *(_DWORD *)(a6 + 8);
            goto LABEL_118;
          }
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
          {
            goto LABEL_111;
          }
          v21 = 84;
        }
        LODWORD(v28) = *(_DWORD *)(a5 + 16);
        WPP_SF_SSl(v20->Logger, v21, v12, *(const wchar_t **)a6, *(const wchar_t **)(a5 + 24), v28);
        goto LABEL_111;
      }
    }
    else
    {
      if ( a2 != 11 )
      {
LABEL_11:
        v11 = v29;
        goto LABEL_14;
      }
      if ( a4 == 8 )
      {
        v7 = *(_QWORD *)a3;
        *(_QWORD *)&v29 = *(_QWORD *)a3;
        goto LABEL_11;
      }
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      goto LABEL_117;
    }
    v18 = 79;
    goto LABEL_116;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_DDSl(
      WPP_GLOBAL_Control->Logger,
      (__int64)WPP_GLOBAL_Control,
      v9,
      v9,
      a2,
      *(_QWORD *)(a5 + 24),
      *(_DWORD *)(a5 + 16));
  }
  return 3221225485LL;
}
