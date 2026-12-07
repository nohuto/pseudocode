/*
 * XREFs of Bulk_Initialize
 * Callers:
 *     <none>
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall Bulk_Initialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  int v6; // ebp
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // rax

  v4 = 0;
  *(_QWORD *)(a1 + 384) = a1 + 376;
  *(_QWORD *)(a1 + 376) = a1 + 376;
  *(_QWORD *)(a1 + 400) = a1 + 392;
  *(_QWORD *)(a1 + 392) = a1 + 392;
  v6 = 1;
  *(_QWORD *)(a1 + 416) = a1 + 408;
  *(_QWORD *)(a1 + 408) = a1 + 408;
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x20000LL) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(a1, a2, a3, a4)
      || *(_WORD *)(v7 + 108)
      || !*(_BYTE *)(v7 + 43)
      || ((*(_DWORD *)(v7 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v8 = *(_WORD *)(v7 + 108) & 0x7FF;
    }
    else
    {
      v8 = *(_WORD *)(v7 + 113);
    }
    if ( v8 >= 8u && *(char *)(*(_QWORD *)(a1 + 56) + 106LL) >= 0 )
    {
      v4 = 1;
    }
  }
  *(_BYTE *)(a1 + 328) = v4;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL);
  if ( (v9 & 0x8000000000LL) == 0 && (v9 & 8) == 0 )
  {
    v6 = 5;
  }
  *(_DWORD *)(a1 + 352) = v6;
  return 0LL;
}
