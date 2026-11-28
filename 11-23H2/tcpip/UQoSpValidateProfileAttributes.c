/*
 * XREFs of UQoSpValidateProfileAttributes @ 0x1C0179FDC
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C01794B8 (UQoSpParseDescriptor.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_DDd @ 0x1C014D28C (WPP_SF_DDd.c)
 */

__int64 __fastcall UQoSpValidateProfileAttributes(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  char v4; // r11
  unsigned __int64 v5; // rdi
  unsigned __int16 *v8; // rcx
  unsigned int v9; // r8d
  int v10; // r9d
  bool v11; // zf
  int v13; // r9d
  int v14; // edx
  PDEVICE_OBJECT v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // edx

  v3 = *(_QWORD *)(a1 + 72);
  v4 = 0;
  v5 = a2;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  if ( v3 )
  {
    while ( 1 )
    {
      v8 = (unsigned __int16 *)(v3 + a1);
      if ( v3 < 0x50 )
        return 3221225485LL;
      if ( v3 >= v5 )
        return 3221225485LL;
      if ( (unsigned int)(v5 - v3) < 0x10 )
        return 3221225485LL;
      v9 = v8[1];
      if ( (int)v5 - (int)v3 < v9 )
        return 3221225485LL;
      v10 = *v8;
      if ( *v8 )
      {
        switch ( *v8 )
        {
          case 0x7D0u:
            if ( v9 < 0x18 )
              return 3221225485LL;
            v17 = *((unsigned __int8 *)v8 + 16);
            *(_QWORD *)a3 = v8;
            if ( (unsigned __int8)v17 > 7u )
            {
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                v10 = v17;
                v16 = 37;
                goto LABEL_39;
              }
              return 3221225485LL;
            }
            break;
          case 0x7D1u:
            if ( v9 < 0x18 )
              return 3221225485LL;
            v14 = *((unsigned __int8 *)v8 + 16);
            *(_QWORD *)(a3 + 8) = v8;
            if ( (unsigned __int8)v14 > 0x3Fu )
            {
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                v10 = v14;
                v16 = 38;
LABEL_39:
                WPP_SF_d(*((_QWORD *)v15 + 3), v16, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v10);
                return 3221225485LL;
              }
              return 3221225485LL;
            }
            break;
          case 0x7D2u:
            if ( v9 < 0x20 )
              return 3221225485LL;
            v11 = *((_QWORD *)v8 + 3) == -1LL;
            *(_QWORD *)(a3 + 16) = v8;
            if ( !v11 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x27u,
                  (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
              }
              return 3221225659LL;
            }
            v13 = *((_DWORD *)v8 + 4);
            if ( (unsigned int)(v13 - 1) > 0x270F )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_DDd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x28u,
                  (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
                  v13,
                  1,
                  10000);
              }
              return 3221225485LL;
            }
            break;
          case 0x7D3u:
            if ( (unsigned __int16)v9 < 0x28u )
              return 3221225485LL;
            v11 = *((_QWORD *)v8 + 2) == -1LL;
            *(_QWORD *)(a3 + 24) = v8;
            if ( v11 && *((_QWORD *)v8 + 4) == -1LL && *((_QWORD *)v8 + 3) != -1LL )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x29u,
                  (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
              }
              return 3221225485LL;
            }
            break;
          default:
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v16 = 42;
              goto LABEL_39;
            }
            return 3221225485LL;
        }
      }
      else
      {
        v4 = 1;
      }
      v3 = *((_QWORD *)v8 + 1);
      if ( !v3 || v4 )
        return 0LL;
    }
  }
  return 3221225485LL;
}
