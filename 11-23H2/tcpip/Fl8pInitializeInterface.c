/*
 * XREFs of Fl8pInitializeInterface @ 0x1C00A2DE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpUseEthernetSnap @ 0x1C00A2EAC (FlpUseEthernetSnap.c)
 */

__int64 __fastcall Fl8pInitializeInterface(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // ecx
  int v5; // ecx

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 232);
  if ( v3 )
  {
    v5 = v3 - 9;
    if ( !v5 || (unsigned int)(v5 - 9) <= 1 )
    {
      *(_DWORD *)(a1 + 1032) = 1;
      *(_BYTE *)(a1 + 1000) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1032) = 3;
    *(_DWORD *)(a1 + 856) = 16843010;
    *(_DWORD *)(a1 + 860) = 16843011;
    *(_WORD *)(a1 + 1000) = 526;
    if ( (unsigned __int8)FlpUseEthernetSnap(a1) )
    {
      *(_BYTE *)(a1 + 1000) += 8;
      *(_DWORD *)(a1 + 968) -= 8;
    }
    *(_WORD *)(a1 + 1064) = *(_WORD *)(a1 + 1316);
    *(_BYTE *)(a1 + 1066) = *(_BYTE *)(a1 + 1318);
    *(_WORD *)(a1 + 1067) = -257;
    *(_WORD *)(a1 + 1069) = *(_WORD *)(a1 + 1319);
    *(_BYTE *)(a1 + 1071) = *(_BYTE *)(a1 + 1321);
    *(_BYTE *)(a1 + 1064) ^= (*(_BYTE *)(a1 + 1064) ^ ~*(_BYTE *)(a1 + 1064)) & 2;
  }
  if ( *(_WORD *)(v1 + 92) == 2 )
    *(_DWORD *)(a1 + 1032) |= 8u;
  return 0LL;
}
