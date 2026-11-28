/*
 * XREFs of GetKeyBlobLength @ 0x1C0295F4C
 * Callers:
 *     GetKeyBlobBufferEx @ 0x1C0295C68 (GetKeyBlobBufferEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKeyBlobLength(unsigned int a1)
{
  unsigned int v2; // ecx
  int v3; // r10d
  ULONG v4; // r8d
  int v5; // r9d
  __int64 result; // rax

  switch ( a1 )
  {
    case 0x6603u:
      v2 = 471;
      goto LABEL_19;
    case 0x6604u:
      v2 = 231;
      goto LABEL_19;
    case 0x660Eu:
      v3 = Size + 7;
      v4 = cbKeyObject + 7;
      v5 = dword_1C00A8C80 + 7;
      v2 = 499;
      if ( (((_DWORD)Size + 7) & 0xFFFFFFF8)
         + (unsigned __int64)((cbKeyObject + 7) & 0xFFFFFFF8)
         + (((_DWORD)dword_1C00A8C80 + 7) & 0xFFFFFFF8)
         + 144LL < 0x1F3 )
        goto LABEL_19;
LABEL_14:
      v2 = (v3 & 0xFFFFFFF8) + (v4 & 0xFFFFFFF8) + (v5 & 0xFFFFFFF8) + 144;
      goto LABEL_15;
    case 0x6610u:
      v3 = Size + 7;
      v4 = cbKeyObject + 7;
      v5 = dword_1C00A8C80 + 7;
      if ( (((_DWORD)Size + 7) & 0xFFFFFFF8)
         + (unsigned __int64)((cbKeyObject + 7) & 0xFFFFFFF8)
         + (((_DWORD)dword_1C00A8C80 + 7) & 0xFFFFFFF8)
         + 144LL < 0x273 )
        return 627;
      goto LABEL_14;
  }
  if ( a1 != 536897040 && a1 != 1073767952 )
  {
    v2 = 215;
    goto LABEL_19;
  }
  if ( (unsigned __int8)XboxCryptoSupported() )
    v2 = XboxCryptoGetKeySize(a1) + 88;
  else
    v2 = ((Size + 7) & 0xFFFFFFF8) + 144 + ((dword_1C00A8C80 + 7) & 0xFFFFFFF8) + ((dword_1C00A8C58 + 7) & 0xFFFFFFF8);
LABEL_15:
  if ( v2 < 0x273 )
  {
LABEL_19:
    result = 627LL;
    if ( byte_1C00A8C85 )
      return result;
  }
  return v2;
}
