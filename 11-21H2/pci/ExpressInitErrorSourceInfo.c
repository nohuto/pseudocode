/*
 * XREFs of ExpressInitErrorSourceInfo @ 0x1C005C5F4
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C005C1F8 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressInitErrorSourceInfo(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  int v4; // eax
  __int64 result; // rax
  int v6; // eax
  bool v7; // zf
  int v8; // eax

  *(_DWORD *)(a1 + 829) = PciWHEARecordPreallocationCount;
  v1 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 809) = 972;
  *(_DWORD *)(a1 + 813) = 10;
  *(_DWORD *)(a1 + 817) = 4;
  *(_DWORD *)(a1 + 821) = 1;
  *(_QWORD *)(a1 + 833) = 8LL;
  *(_DWORD *)(a1 + 845) = 0;
  *(_DWORD *)(a1 + 825) = 208;
  if ( v1 == 4 )
  {
LABEL_7:
    *(_WORD *)(a1 + 851) = 1;
    *(_DWORD *)(a1 + 853) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    v6 = 0;
    *(_DWORD *)(a1 + 857) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
    *(_DWORD *)(a1 + 865) = 0;
    v7 = (*(_DWORD *)(a1 + 48) & 0x8000) == 0;
    *(_WORD *)(a1 + 849) = 6;
    if ( v7 )
      v6 = 0x100000;
    *(_DWORD *)(a1 + 865) = v6;
    result = 7LL;
    *(_DWORD *)(a1 + 881) = 7;
    goto LABEL_6;
  }
  if ( v1 <= 6 )
  {
LABEL_3:
    *(_WORD *)(a1 + 851) = 1;
    v3 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 853) = *(_DWORD *)(v3 + 28);
    *(_DWORD *)(a1 + 857) = *(_DWORD *)(v3 + 32);
    v4 = 0;
    *(_DWORD *)(a1 + 865) = 0;
    if ( (*(_DWORD *)(a1 + 48) & 0x8000) == 0 )
      v4 = 0x100000;
    *(_DWORD *)(a1 + 865) = v4;
    result = 7LL;
    *(_WORD *)(a1 + 849) = 7;
    goto LABEL_6;
  }
  if ( v1 > 8 )
  {
    if ( v1 != 10 )
      goto LABEL_3;
    goto LABEL_7;
  }
  *(_WORD *)(a1 + 851) = 1;
  *(_DWORD *)(a1 + 853) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
  v8 = 0;
  *(_DWORD *)(a1 + 857) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  *(_DWORD *)(a1 + 865) = 0;
  v7 = (*(_DWORD *)(a1 + 48) & 0x8000) == 0;
  *(_DWORD *)(a1 + 881) = 6056;
  if ( v7 )
    v8 = 0x100000;
  *(_QWORD *)(a1 + 885) = 4928LL;
  *(_DWORD *)(a1 + 865) = v8;
  result = 7LL;
  *(_WORD *)(a1 + 849) = 8;
LABEL_6:
  *(_DWORD *)(a1 + 877) = 0;
  *(_QWORD *)(a1 + 869) = 401425LL;
  *(_WORD *)(a1 + 861) = 7;
  return result;
}
