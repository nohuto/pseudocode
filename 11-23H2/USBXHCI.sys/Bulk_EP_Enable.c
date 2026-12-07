/*
 * XREFs of Bulk_EP_Enable
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDDD
 */

__int64 __fastcall Bulk_EP_Enable(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // rbx
  unsigned int v5; // edx
  unsigned int v6; // r11d
  char v7[4]; // [rsp+28h] [rbp-30h]
  char v8[4]; // [rsp+30h] [rbp-28h]
  char v9[4]; // [rsp+38h] [rbp-20h]
  char v10[4]; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(v2 + 20) == 3 )
  {
    v4 = *(_QWORD *)(a1 + 56);
    v5 = *(_DWORD *)(a1 + 4) % ((*(unsigned __int8 *)(v4 + 105) + 1) * (*(_WORD *)(v4 + 100) & 0x7FFu));
    if ( v5 )
    {
      v6 = *(_DWORD *)(a1 + 4) - v5;
      *(_DWORD *)(a1 + 4) = v6;
      *(_DWORD *)(a1 + 8) = (v6 + 4095) >> 12;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v10 = v6;
        *(_DWORD *)v9 = *(_DWORD *)(a1 + 64);
        *(_DWORD *)v8 = *(_DWORD *)(v4 + 144);
        *(_DWORD *)v7 = *(unsigned __int8 *)(v2 + 135);
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
          4u,
          0xEu,
          0xBu,
          (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
          *(_DWORD *)v7,
          *(_DWORD *)v8,
          *(_DWORD *)v9,
          *(_DWORD *)v10);
      }
    }
  }
  return 0LL;
}
