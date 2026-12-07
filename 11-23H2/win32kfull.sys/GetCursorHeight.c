/*
 * XREFs of ?GetCursorHeight@@YAHXZ
 * Callers:
 *     ?xxxTooltipGetSizeAndPosition@@YAHPEAUtagTOOLTIPWND@@PEAUtagSIZE@@PEAUtagPOINT@@@Z
 * Callees:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     __security_check_cookie
 *     GreExtGetObjectW
 *     GreGetBitmapBits
 */

__int64 GetCursorHeight(void)
{
  unsigned int v0; // ebx
  struct tagCURSOR *v1; // rcx
  unsigned __int64 v2; // rcx
  unsigned int v3; // r9d
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v9; // [rsp+30h] [rbp-D0h] BYREF
  struct _ICONINFO v10; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v11[2]; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v12[128]; // [rsp+80h] [rbp-80h] BYREF

  memset(v11, 0, sizeof(v11));
  v0 = 16;
  v9 = 0;
  memset(&v10, 0, sizeof(v10));
  v1 = *(struct tagCURSOR **)(*(_QWORD *)(gptiCurrent + 440LL) + 384LL);
  if ( v1 && _InternalGetIconInfo(v1, &v10, 0LL, 0LL, 0LL, 0) )
  {
    if ( (unsigned int)GreExtGetObjectW((HBRUSH)v10.hbmMask, 32LL, (__int64)v11)
      && (unsigned int)GreGetBitmapBits((__int64)v10.hbmMask, 0x100u, (__int64)v12, &v9) )
    {
      v2 = (unsigned __int64)(DWORD1(v11[0]) * DWORD2(v11[0])) >> 4;
      if ( v10.hbmColor )
      {
        v3 = 0;
      }
      else
      {
        v3 = v2 - 1;
        LODWORD(v2) = (int)v2 / 2;
      }
      if ( (unsigned int)v2 >= 0x80 )
      {
        LODWORD(v2) = 127;
      }
      v4 = v2 - 1;
      v5 = v4;
      if ( v4 >= 0 )
      {
        v6 = v3 < 0x80 ? (int)v3 : 0;
        do
        {
          if ( v6 )
          {
            if ( v12[v6--] )
            {
              break;
            }
          }
          if ( v12[v5] != 0xFFFF )
          {
            break;
          }
          --v4;
          --v5;
        }
        while ( v5 >= 0 );
      }
      v0 = 16LL * (v4 + 1) / (unsigned __int64)SDWORD1(v11[0]) - v10.yHotspot;
    }
    if ( v10.hbmColor )
    {
      GreDeleteObject((__int64)v10.hbmColor);
    }
    if ( v10.hbmMask )
    {
      GreDeleteObject((__int64)v10.hbmMask);
    }
  }
  return v0;
}
