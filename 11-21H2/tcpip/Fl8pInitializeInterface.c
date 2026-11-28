/*
 * XREFs of Fl8pInitializeInterface @ 0x1C00AA1A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpUseEthernetSnap @ 0x1C00AA27C (FlpUseEthernetSnap.c)
 */

__int64 __fastcall Fl8pInitializeInterface(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v4; // rsi

  v2 = *(_DWORD *)(a1 + 224);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( v2 == 9 || (unsigned int)(v2 - 18) <= 1 )
    {
      *(_DWORD *)(a1 + 1024) = 1;
      *(_BYTE *)(a1 + 992) = 0;
      *a2 = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1024) = 3;
    *(_DWORD *)(a1 + 848) = 16843010;
    *(_DWORD *)(a1 + 852) = 16843011;
    *(_WORD *)(a1 + 992) = 526;
    if ( (unsigned __int8)FlpUseEthernetSnap() )
    {
      *(_BYTE *)(a1 + 992) += 8;
      *(_DWORD *)(a1 + 960) -= 8;
    }
    *a2 = 22;
    *(_WORD *)(a1 + 1056) = *(_WORD *)(a1 + 1308);
    *(_BYTE *)(a1 + 1058) = *(_BYTE *)(a1 + 1310);
    *(_WORD *)(a1 + 1059) = -257;
    *(_WORD *)(a1 + 1061) = *(_WORD *)(a1 + 1311);
    *(_BYTE *)(a1 + 1063) = *(_BYTE *)(a1 + 1313);
    *(_BYTE *)(a1 + 1056) ^= (*(_BYTE *)(a1 + 1056) ^ ~*(_BYTE *)(a1 + 1056)) & 2;
  }
  if ( *(_WORD *)(v4 + 92) == 2 )
    *(_DWORD *)(a1 + 1024) |= 8u;
  return 0LL;
}
