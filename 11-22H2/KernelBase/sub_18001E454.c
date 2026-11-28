/*
 * XREFs of sub_18001E454 @ 0x18001E454
 * Callers:
 *     UrlCombineW @ 0x18001E420 (UrlCombineW.c)
 * Callees:
 *     sub_18001E650 @ 0x18001E650 (sub_18001E650.c)
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     UrlEscapeW @ 0x180021260 (UrlEscapeW.c)
 *     sub_180021C24 @ 0x180021C24 (sub_180021C24.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18001E454(__int64 a1, __int64 a2, WCHAR *a3, DWORD *a4, DWORD dwFlags)
{
  DWORD v9; // esi
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r9d
  int v14; // eax
  HRESULT v15; // ebx
  DWORD v16; // edi
  HRESULT v18; // eax
  _BYTE v19[40]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v20[40]; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v21[68]; // [rsp+70h] [rbp-90h] BYREF
  _WORD *v22; // [rsp+F8h] [rbp-8h]
  int v23; // [rsp+100h] [rbp+0h]
  int v24; // [rsp+110h] [rbp+10h] BYREF
  __int64 v25; // [rsp+114h] [rbp+14h]
  __int64 v26; // [rsp+120h] [rbp+20h]
  unsigned int v27; // [rsp+128h] [rbp+28h]
  int v28; // [rsp+130h] [rbp+30h]
  int v29; // [rsp+134h] [rbp+34h]
  int v30; // [rsp+138h] [rbp+38h]
  __int64 v31; // [rsp+13Ch] [rbp+3Ch]
  int v32; // [rsp+144h] [rbp+44h]
  char v33; // [rsp+14Ah] [rbp+4Ah] BYREF
  void *Src; // [rsp+350h] [rbp+250h]

  v9 = dwFlags ^ 0x20000000;
  if ( (dwFlags & 0x24000000) != 0x24000000 )
    v9 = dwFlags;
  v10 = v9;
  if ( (v9 & 0x10000000) != 0 )
  {
    v10 = v9 ^ 0x20000000;
    if ( (v9 & 0x20000000) == 0 )
      v10 = v9;
    if ( (v9 & 0x4000000) != 0 )
      v10 = (unsigned int)v10 ^ 0x4000000;
  }
  sub_18001E650(v20, a1, 603979776LL, v10);
  sub_18001E650(v19, a2, v11, v12);
  v27 = 256;
  Src = &v33;
  v25 = 1LL;
  v26 = 0LL;
  v24 = 0;
  v29 = v13;
  v28 = v13;
  v30 = 0;
  v31 = 1LL;
  v32 = 0;
  v14 = sub_1800208D8(v20, v19, &v24);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( v14 == -2147467259 )
    {
      v21[0] = 0;
      v22 = v21;
      v23 = 65;
      v15 = sub_18005B910(a1, a2, v21, v9);
      if ( v15 >= 0 )
      {
        v18 = sub_180021C24(v21, a3, a4);
        if ( v18 )
          v15 = v18;
      }
      sub_1800238F0(v21);
    }
  }
  else
  {
    v16 = v25 - 1;
    if ( (v9 & 0x24000000) != 0 && (v9 & 0x10000000) != 0 )
    {
      v15 = UrlEscapeW((PCWSTR)Src, a3, a4, v9);
    }
    else
    {
      if ( v16 > *a4 )
      {
        v15 = -2147467261;
      }
      else if ( a3 )
      {
        memcpy(a3, Src, 2LL * v16--);
      }
      *a4 = v16;
    }
  }
  if ( v27 > 0x100 )
    LocalFree(Src);
  return (unsigned int)v15;
}
