/*
 * XREFs of PciD3ColdSupportInterface_GetIdleWakeInfo @ 0x1C004B6F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDD @ 0x1C000B25C (WPP_RECORDER_SF_DDD_ea_1C000B25C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDdddddD @ 0x1C001DECC (WPP_RECORDER_SF_DDDdddddD.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_GetIdleWakeInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rax
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned __int16 v9; // r9
  char v10; // cl
  int v11; // [rsp+20h] [rbp-58h]

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 1328);
  if ( !v3 || (result = v3(*(_QWORD *)(a1 + 1296)), (int)result < 0) )
  {
    if ( a2 != 1 )
      return 3221225474LL;
    if ( !*(_QWORD *)(a1 + 192) || HIDWORD(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) )
    {
      v8 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v8 + 144) )
      {
        if ( *(_DWORD *)(v8 + 288) == 3
          && ((*(_BYTE *)(*(_QWORD *)(v8 + 136) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
          || *(int *)(v8 + 396) > 1 )
        {
          if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x32u)
            || *(_BYTE *)(a1 + 41) != 6
            || *(_BYTE *)(a1 + 42) != 4
            || *(_DWORD *)(a1 + 1148) == 3 )
          {
            if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x2Eu) )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                goto LABEL_12;
              }
              v9 = 51;
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                WPP_RECORDER_SF_DDDdddddD(
                  *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                  (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
                  (*(unsigned __int8 *)(a1 + 1112) >> 4) & 1,
                  (*(unsigned __int8 *)(a1 + 1112) >> 5) & 1,
                  v11);
              }
              v10 = *(_BYTE *)(a1 + 1112);
              if ( v10 < 0 && *(int *)(*(_QWORD *)(a1 + 144) + 396LL) > 1 )
              {
                *a3 = 5;
                return 0LL;
              }
              if ( (v10 & 0x40) != 0 )
              {
                *a3 = 4;
                return 0LL;
              }
              if ( (v10 & 0x20) != 0 )
              {
                *a3 = 3;
                return 0LL;
              }
              if ( (v10 & 0x10) != 0 )
              {
                *a3 = 2;
                return 0LL;
              }
              if ( (v10 & 8) != 0 )
              {
                *a3 = 1;
                return 0LL;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
LABEL_12:
                *a3 = 0;
                return 0LL;
              }
              v9 = 53;
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              goto LABEL_12;
            }
            v9 = 50;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            goto LABEL_12;
          }
          v9 = 49;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          goto LABEL_12;
        }
        v9 = 48;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        goto LABEL_12;
      }
      v9 = 47;
    }
    WPP_RECORDER_SF_DDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      6u,
      v9,
      (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_DWORD *)(a1 + 28),
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
    goto LABEL_12;
  }
  return result;
}
