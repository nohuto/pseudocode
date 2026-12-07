/*
 * XREFs of ?MNItemHitTest@@YAIPEAUtagMENU@@PEAUtagWND@@UtagPOINT@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxMenuItemFromPoint
 *     xxxMNFindWindowFromPoint
 * Callees:
 *     __security_check_cookie
 *     MNGetpItemFromIndex
 *     PtInRect
 */

__int64 __fastcall MNItemHitTest(struct tagMENU *a1, struct tagWND *a2, POINT a3)
{
  struct tagMENU *v3; // r10
  __int64 v4; // rax
  int v5; // r11d
  __int64 v6; // r9
  __int64 v7; // r9
  bool v8; // sf
  int v9; // eax
  _QWORD *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // r10
  unsigned int v14; // r11d
  _QWORD *v15; // r9
  __int64 v16; // rcx
  LONG v17; // ebx
  LONG v18; // edi
  LONG v19; // r10d
  unsigned int v20; // r8d
  __int64 v21; // r9
  unsigned int v22; // r11d
  __int64 *v23; // r10
  __int64 v24; // r8
  LONG v25; // edx
  LONG v26; // ecx
  unsigned int v27; // r9d
  __int64 v28; // r10
  unsigned int v29; // r11d
  RECT rc; // [rsp+20h] [rbp-20h] BYREF
  POINT pt; // [rsp+60h] [rbp+20h]

  pt = a3;
  v3 = a1;
  rc = 0LL;
  if ( !a1 )
  {
    return 0xFFFFFFFFLL;
  }
  v4 = *((_QWORD *)a1 + 5);
  v5 = *(_DWORD *)(v4 + 44);
  if ( !v5 )
  {
    return 0xFFFFFFFFLL;
  }
  v6 = *((_QWORD *)a2 + 5);
  if ( (*(_DWORD *)(v4 + 40) & 1) != 0 )
  {
    rc.left = *(_DWORD *)(v6 + 88) + 3;
    rc.right = *(_DWORD *)(v6 + 96) - 3;
    rc.top = *(_DWORD *)(v6 + 92) + 3;
    rc.bottom = *(_DWORD *)(v6 + 100) - 3;
    if ( !PtInRect(&rc, a3) )
    {
      return 0xFFFFFFFFLL;
    }
    if ( (*(_BYTE *)(v7 + 26) & 0x40) != 0 )
    {
      pt.x = *(_DWORD *)(v7 + 112) - pt.x;
    }
    else
    {
      pt.x -= *(_DWORD *)(v7 + 104);
    }
    v8 = pt.y - *(_DWORD *)(v7 + 108) < 0;
    v9 = pt.y - *(_DWORD *)(v7 + 108);
    pt.y = v9;
    if ( v8 )
    {
      return 4294967293LL;
    }
    if ( v9 >= *((_DWORD *)v3 + 17) )
    {
      return 4294967292LL;
    }
  }
  else
  {
    if ( (*(_BYTE *)(v6 + 26) & 0x40) != 0 )
    {
      pt.x = *(_DWORD *)(v6 + 96) - a3.x;
    }
    else
    {
      pt.x = a3.x - *(_DWORD *)(v6 + 88);
    }
    pt.y = a3.y - *(_DWORD *)(v6 + 92);
  }
  if ( (*((_DWORD *)v3 + 31) & 3) != 0 )
  {
    v11 = (_QWORD *)MNGetpItemFromIndex((__int64)v3, *((_DWORD *)v3 + 29));
    v15 = v11;
    if ( v11 )
    {
      v16 = *v11;
      v17 = 0;
      rc.left = 0;
      v18 = 0;
      rc.top = 0;
      rc.right = *(_DWORD *)(v16 + 72);
      if ( v12 < v14 )
      {
        v19 = *(_DWORD *)(v13 + 68);
        while ( v17 < v19 )
        {
          v17 = v18 + *(_DWORD *)(*v15 + 76LL);
          v18 = v17;
          rc.bottom = v17;
          if ( PtInRect(&rc, pt) )
          {
            return v20;
          }
          rc.top = v17;
          v15 = (_QWORD *)(v21 + 96);
          if ( v20 + 1 >= v22 )
          {
            return 0xFFFFFFFFLL;
          }
        }
      }
    }
    return 0xFFFFFFFFLL;
  }
  v23 = (__int64 *)*((_QWORD *)v3 + 11);
  if ( !v5 )
  {
    return 0xFFFFFFFFLL;
  }
  while ( 1 )
  {
    v24 = *v23;
    v25 = *(_DWORD *)(*v23 + 68);
    rc.left = *(_DWORD *)(*v23 + 64);
    rc.right = *(_DWORD *)(v24 + 72) + rc.left;
    v26 = v25 + *(_DWORD *)(v24 + 76);
    rc.top = v25;
    rc.bottom = v26;
    if ( PtInRect(&rc, pt) )
    {
      break;
    }
    v23 = (__int64 *)(v28 + 96);
    if ( v27 + 1 >= v29 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  return v27;
}
