/*
 * XREFs of PciResizableBarInitialize @ 0x1C007AB68
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C005AE88 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0070810 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0008AA8 (PciResizableBarGetInfoPtr.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

__int64 __fastcall PciResizableBarInitialize(__int64 a1)
{
  _WORD *InfoPtr; // rax
  unsigned int v3; // r8d
  _WORD *v4; // rdi
  unsigned int v5; // ebp
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  unsigned __int8 v8; // dl
  __int64 v9; // r8
  _OWORD v11[3]; // [rsp+20h] [rbp-58h] BYREF
  int v12; // [rsp+50h] [rbp-28h]

  memset(v11, 0, sizeof(v11));
  v12 = 0;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  v4 = InfoPtr;
  if ( !InfoPtr )
    return 0LL;
  *InfoPtr = v3;
  v5 = v3;
  PciReadDeviceConfig(a1, (unsigned __int8 *)v11, v3, 0xCu);
  v6 = BYTE8(v11[0]) >> 5;
  if ( v6 <= 6 )
  {
    v7 = BYTE8(v11[0]) >> 5;
    if ( v6 <= 1 )
    {
      v8 = 0;
      if ( !(BYTE8(v11[0]) >> 5) )
        return 0LL;
      goto LABEL_7;
    }
  }
  else
  {
    v7 = 6;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)v11 + 12, v5 + 12, 8 * v7 - 8);
  v8 = 0;
  do
  {
LABEL_7:
    v9 = *((_DWORD *)v11 + 2 * v8 + 2) & 7;
    if ( ((*((_DWORD *)v11 + 2 * v8 + 1) >> 4) & 0xFFFFF) != 0 && (unsigned int)v9 < 6 && !*(_DWORD *)&v4[2 * v9 + 2] )
    {
      *(_DWORD *)&v4[2 * v9 + 2] = (*((_DWORD *)v11 + 2 * v8 + 1) >> 4) & 0xFFFFF;
      *((_BYTE *)v4 + v9 + 28) = v8;
    }
    ++v8;
  }
  while ( v8 < v7 );
  return 0LL;
}
