/*
 * XREFs of ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x18056E1DC
 * Callers:
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18056BA88 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 *     WPP_SF_ @ 0x18026E20C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ?_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z @ 0x18056D450 (-_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z.c)
 */

__int64 __fastcall CSharePointView::_ProcessResult(
        CSharePointView *this,
        const char *a2,
        char *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  _BOOL8 v8; // rcx
  int v9; // ebx
  unsigned int v11; // [rsp+30h] [rbp-1058h] BYREF
  PCSTR psz2; // [rsp+38h] [rbp-1050h] BYREF
  unsigned __int16 v13[2048]; // [rsp+40h] [rbp-1048h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
  *(_WORD *)a3 = 0;
  *a5 = 0;
  if ( StrCmpNA("<html><head><title>vermeer RPC packet</title></head>\n<body>\n", a2, 60) )
  {
    v9 = -2147467259;
    goto LABEL_20;
  }
  v9 = 0;
  psz2 = a2 + 60;
  while ( (unsigned int)CSharePointView::_GetNextToken((CSharePointView *)v8, &psz2, &v11, v13) )
  {
    switch ( v11 )
    {
      case 1u:
LABEL_15:
        if ( v9 < 0 )
          goto LABEL_20;
        break;
      case 2u:
        if ( v13[0] == 47 && v13[1] )
          v9 = StringCchCopyW(a3, 260LL, (char *)v13);
        goto LABEL_15;
      case 3u:
        v9 = StringCchCopyW((char *)a5, 260LL, (char *)v13);
        if ( v9 < 0 )
          goto LABEL_20;
        v8 = *a5 == 0;
        *((_DWORD *)this + 454) = v8;
        break;
      default:
        v9 = -2147418113;
        goto LABEL_20;
    }
  }
  v9 = StrCmpNA("</body>\n</html>", psz2, 15) != 0 ? 0x80004005 : 0;
LABEL_20:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, v9);
  return (unsigned int)v9;
}
