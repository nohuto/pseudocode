/*
 * XREFs of AleAcceptRequestSetDataFields @ 0x1C01548F4
 * Callers:
 *     AleInspectAcceptRequest @ 0x1C0012B24 (AleInspectAcceptRequest.c)
 * Callees:
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleAcceptRequestSetDataFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        _QWORD *a5,
        _WORD *a6,
        _WORD *a7,
        int a8,
        _DWORD *a9,
        __int64 a10)
{
  __int64 v12; // r11
  void *v15; // rcx
  void *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax

  v12 = 0LL;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL);
  *(_DWORD *)a2 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)(a1 + 488) + 184LL;
  *(_DWORD *)a3 = *(_DWORD *)(*(_QWORD *)(a1 + 488) + 72LL);
  v15 = *(void **)(*(_QWORD *)(a1 + 488) + 240LL);
  v16 = &gAleNullSid;
  if ( v15 )
    v16 = v15;
  *a5 = v16;
  v17 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 120LL);
  if ( !v17 || (v12 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), a4)) == 0 )
  {
    v18 = 4LL;
    v19 = 4LL;
    *(_DWORD *)a10 = 37;
    *(_QWORD *)(a10 + 8) = a2;
    *(_DWORD *)(a10 + 16) = 38;
    *(_QWORD *)(a10 + 24) = a3;
    *(_DWORD *)(a10 + 32) = 44;
    *(_QWORD *)(a10 + 40) = a5;
    *(_DWORD *)(a10 + 48) = 45;
    *(_QWORD *)(a10 + 56) = a4;
    *(_DWORD *)(a10 + 64) = 0;
    if ( *a6 != 23 )
      v19 = 2LL;
    *(_QWORD *)(a10 + 72) = &a6[v19];
    *(_DWORD *)(a10 + 80) = 7;
    *(_QWORD *)(a10 + 88) = 1LL;
    *(_DWORD *)(a10 + 96) = 3;
    *(_QWORD *)(a10 + 104) = (unsigned __int16)a6[1];
    *(_DWORD *)(a10 + 112) = 2;
    *(_QWORD *)(a10 + 120) = 6LL;
    *(_DWORD *)(a10 + 128) = 1;
    if ( *a7 != 23 )
      v18 = 2LL;
    *(_QWORD *)(a10 + 136) = &a7[v18];
    *(_DWORD *)(a10 + 144) = 4;
    *(_QWORD *)(a10 + 152) = (unsigned __int16)a7[1];
    *(_DWORD *)(a10 + 160) = 47;
    *(_QWORD *)(a10 + 168) = a8;
    *(_DWORD *)(a10 + 176) = 35;
    *(_QWORD *)(a10 + 184) = *(_DWORD *)(a1 + 48) & 0x10;
    *a9 = 12;
  }
  return v12;
}
