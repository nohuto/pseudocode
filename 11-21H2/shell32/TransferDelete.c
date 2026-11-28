/*
 * XREFs of TransferDelete @ 0x18026454C
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18038E660 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     DragQueryInfo @ 0x1801EAF00 (DragQueryInfo.c)
 */

__int64 __fastcall TransferDelete(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int16 v6; // ax
  __int16 v7; // bx
  __int16 v8; // cx
  void *v9; // rsi
  int v10; // eax
  _DWORD v12[7]; // [rsp+20h] [rbp-60h] BYREF
  int v13; // [rsp+3Ch] [rbp-44h]
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+48h] [rbp-38h]
  __int64 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int16 v18; // [rsp+60h] [rbp-20h]
  __int128 v19; // [rsp+64h] [rbp-1Ch]
  int v20; // [rsp+74h] [rbp-Ch]

  v12[0] = 32;
  v13 = 0;
  v5 = -2147024882;
  memset(&v12[1], 0, 24);
  if ( (unsigned int)DragQueryInfo(a2, (__int64)v12) )
  {
    if ( (a3 & 2) != 0 )
    {
      v6 = 1108;
    }
    else
    {
      v7 = 0;
      if ( (a3 & 4) == 0 && GetKeyState(16) >= 0 )
        v7 = 64;
      v8 = v7 | 0x4000;
      if ( (a3 & 8) == 0 )
        v8 = v7;
      v6 = v8;
      if ( (a3 & 1) == 0 )
        v6 = v8 | 0x10;
    }
    v14 = a1;
    v9 = *(void **)&v12[4];
    v18 = v6;
    v15 = 3;
    v16 = *(_QWORD *)&v12[4];
    v17 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v10 = SHFileOperationWithAdditionalFlags(&v14, 0LL, (a3 >> 1) & 8);
    v5 = v10;
    if ( v10 )
    {
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
    }
    else if ( (_DWORD)v19 )
    {
      v5 = -2147023673;
    }
    CoTaskMemFree(v9);
  }
  return v5;
}
