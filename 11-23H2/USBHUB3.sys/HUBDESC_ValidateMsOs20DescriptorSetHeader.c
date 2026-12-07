/*
 * XREFs of HUBDESC_ValidateMsOs20DescriptorSetHeader
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_ValidateMsOs20DescriptorSetHeader(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  char v4; // si
  char v7; // dl

  v4 = 0;
  v7 = 1;
  if ( (*(_BYTE *)a2 & 2) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x136u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 154LL);
    v7 = 0;
  }
  if ( *a3 == 10 )
  {
    v4 = v7;
    if ( v7 == 1 )
    {
      *(_DWORD *)a2 |= 2u;
      return v4;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x137u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, *a3);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 155LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x138u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
  }
  return v4;
}
