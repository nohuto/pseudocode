/*
 * XREFs of ValidateUSBInterfaceAssociationDescriptor @ 0x1C0013D80
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0008170 (ParseUSBInterfaceAssociationDescriptors.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 */

bool __fastcall ValidateUSBInterfaceAssociationDescriptor(unsigned __int8 *a1, _QWORD *a2)
{
  int v2; // eax
  __int64 v3; // rcx
  int v5; // esi
  unsigned __int16 v6; // r11
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // ax
  __int64 v9; // rdi
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // r10
  int v12; // [rsp+28h] [rbp-10h]

  v2 = *a1;
  if ( (_BYTE)v2 != 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = a2[171];
      v12 = v2;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(v3, (_DWORD)a2, 8, 45, (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids, v12);
    }
    return 0;
  }
  v5 = a1[2];
  v6 = a1[3];
  v7 = *(unsigned __int8 *)(a2[7] + 4LL);
  v8 = 0;
  if ( !*(_BYTE *)(a2[7] + 4LL) )
    return 0;
  v9 = a2[11];
  while ( 1 )
  {
    v10 = v8 + 1;
    if ( *(_BYTE *)(*(_QWORD *)(v9 + 16LL * v8) + 2LL) == (_BYTE)v5 )
      break;
    ++v8;
    if ( v10 >= v7 )
      return 0;
  }
  v11 = 1;
  if ( v6 > 1u )
  {
    while ( v10 < v7 && *(unsigned __int8 *)(*(_QWORD *)(v9 + 16LL * v10) + 2LL) == v5 + v11 )
    {
      ++v11;
      ++v10;
      if ( v11 >= v6 )
        return v11 == v6;
    }
    return 0;
  }
  return v11 == v6;
}
