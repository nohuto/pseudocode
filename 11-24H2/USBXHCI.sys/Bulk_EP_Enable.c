/*
 * XREFs of Bulk_EP_Enable
 * Callers:
 *     <none>
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_DDDD
 */

__int64 __fastcall Bulk_EP_Enable(__int64 a1)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  __int64 v5; // r10
  unsigned int v6; // edx
  unsigned int v7; // r8d
  char v8[4]; // [rsp+28h] [rbp-30h]
  char v9[4]; // [rsp+30h] [rbp-28h]
  char v10[4]; // [rsp+38h] [rbp-20h]
  char v11[4]; // [rsp+40h] [rbp-18h]

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) == 3 )
  {
    v3 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
      || *(_WORD *)(v3 + 108)
      || !*(_BYTE *)(v3 + 43)
      || ((*(_DWORD *)(v3 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v4 = *(_WORD *)(v3 + 108) & 0x7FF;
    }
    else
    {
      v4 = *(_WORD *)(v3 + 113);
    }
    v5 = *(_QWORD *)(a1 + 56);
    v6 = *(_DWORD *)(a1 + 4) % (v4 * ((unsigned int)*(unsigned __int8 *)(v5 + 121) + 1));
    if ( v6 )
    {
      v7 = *(_DWORD *)(a1 + 4) - v6;
      *(_DWORD *)(a1 + 4) = v7;
      *(_DWORD *)(a1 + 8) = (v7 + 4095) >> 12;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v11 = v7;
        *(_DWORD *)v10 = *(_DWORD *)(a1 + 64);
        *(_DWORD *)v9 = *(_DWORD *)(v5 + 160);
        *(_DWORD *)v8 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
          4u,
          0xEu,
          0xBu,
          (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
          *(_DWORD *)v8,
          *(_DWORD *)v9,
          *(_DWORD *)v10,
          *(_DWORD *)v11);
      }
    }
  }
  return 0LL;
}
