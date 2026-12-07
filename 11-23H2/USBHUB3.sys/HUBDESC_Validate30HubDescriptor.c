/*
 * XREFs of HUBDESC_Validate30HubDescriptor
 * Callers:
 *     HUBHSM_ValidatingAndParsingHubDescriptor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBDESC_ShouldEnforceWin8ValidationMutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_Validate30HubDescriptor(unsigned __int8 *a1, __int64 a2, __int64 a3, void *a4)
{
  int v4; // edi
  unsigned int v8; // ebx
  char v9; // bl
  __int64 v11; // [rsp+28h] [rbp-20h]

  v4 = 0;
  if ( !a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a4, 2u, 5u, 0x11Du, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
LABEL_55:
    v9 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a4, 2u, 5u, 0x129u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
    return v9;
  }
  if ( *a1 < 0xCu )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(a4, 2u, 5u, 0x11Fu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, *a1);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 12LL);
    v4 = 2;
  }
  if ( *a1 > 0xCu )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = *a1;
      WPP_RECORDER_SF_d(a4, 2u, 5u, 0x120u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v11);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 11LL);
    if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a3) )
    {
      v4 = 2;
    }
  }
  if ( a1[1] != 42 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = a1[1];
      WPP_RECORDER_SF_d(a4, 2u, 5u, 0x121u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v11);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 16LL);
    v4 = 2;
  }
  if ( a1[2] > 0xFu )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = a1[2];
      WPP_RECORDER_SF_d(a4, 2u, 5u, 0x122u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v11);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 17LL);
    v4 = 2;
  }
  if ( !a1[2] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = 0;
      WPP_RECORDER_SF_d(a4, 2u, 5u, 0x123u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v11);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 18LL);
    v4 = 2;
  }
  v8 = *(unsigned __int16 *)(a1 + 3);
  if ( (v8 & 2) != 0 )
  {
    if ( *(_BYTE *)(a3 + 15) )
    {
      v4 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = *(unsigned __int16 *)(a1 + 3);
      WPP_RECORDER_SF_d(a4, 2u, 5u, 0x124u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v11);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 19LL);
  }
  if ( v8 >= 0x20 )
  {
    if ( *(_BYTE *)(a3 + 15) )
    {
      v4 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = v8;
      WPP_RECORDER_SF_d(a4, 2u, 5u, 0x125u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v11);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 19LL);
  }
  if ( a1[7] >= 0xBu )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = a1[7];
      WPP_RECORDER_SF_d(a4, 2u, 5u, 0x126u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v11);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 10LL);
    if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a3) )
    {
      v4 = 2;
    }
  }
  v9 = 1;
  if ( (a1[10] & 1) != 0 )
  {
    if ( *(_BYTE *)(a3 + 15) )
    {
      v4 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a4, 2u, 5u, 0x127u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 15LL);
  }
  if ( ((unsigned __int16)(-1 << (a1[2] + 1)) & *((_WORD *)a1 + 5)) != 0 )
  {
    if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a3) )
    {
      v4 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a4, 2u, 5u, 0x128u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 14LL);
  }
  if ( v4 )
  {
    goto LABEL_55;
  }
  return v9;
}
