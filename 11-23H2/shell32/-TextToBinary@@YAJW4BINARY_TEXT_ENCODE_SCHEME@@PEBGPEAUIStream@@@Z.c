/*
 * XREFs of ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x18029CEB4
 * Callers:
 *     InitPropVariantFromStringEx @ 0x1802A35F4 (InitPropVariantFromStringEx.c)
 *     DeserializeTextToLink @ 0x1802DF798 (DeserializeTextToLink.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x180485DFC (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TextToBinary(__int64 a1, __int16 *a2, IStream *a3)
{
  int v5; // edi
  unsigned int v6; // r11d
  __int64 v7; // r8
  int v8; // ebx
  __int16 v9; // dx
  unsigned __int8 v10; // dl
  char v11; // al
  unsigned __int8 v12; // al
  _BYTE v14[480]; // [rsp+30h] [rbp-208h] BYREF

  v5 = 0;
  memset_0(v14, 0, sizeof(v14));
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  while ( 1 )
  {
    v9 = *a2;
    if ( !*a2 )
      break;
    if ( (unsigned __int16)(v9 - 48) > 9u )
    {
      if ( (unsigned __int16)(v9 - 97) > 0x19u )
      {
        if ( (unsigned __int16)(v9 - 65) > 0x19u )
        {
          if ( v9 == 43 )
          {
            v10 = 62;
          }
          else
          {
            v11 = -1;
            if ( v9 == 47 )
              v11 = 63;
            v10 = v11;
          }
        }
        else
        {
          v10 = v9 - 65;
        }
      }
      else
      {
        v10 = v9 - 71;
      }
    }
    else
    {
      v10 = v9 + 4;
    }
    v12 = v10;
    if ( v8 )
      v12 = v10 << v8;
    v14[v7] |= v12;
    v8 += 6;
    if ( v8 >= 8 )
    {
      ++v6;
      ++v7;
      v8 -= 8;
      if ( v8 )
      {
        v14[v7] = v10 >> (6 - v8);
      }
      else if ( v7 == 480 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64, _QWORD))a3->lpVtbl->Write)(a3, v14, 480LL, 0LL);
        if ( v5 >= 0 )
          memset_0(v14, 0, sizeof(v14));
        v6 = 0;
        v7 = 0LL;
      }
    }
    ++a2;
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, _QWORD, _QWORD))a3->lpVtbl->Write)(a3, v14, v6, 0LL);
  IStream_Reset(a3);
  return (unsigned int)v5;
}
