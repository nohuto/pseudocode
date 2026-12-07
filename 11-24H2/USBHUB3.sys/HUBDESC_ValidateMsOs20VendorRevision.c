/*
 * XREFs of HUBDESC_ValidateMsOs20VendorRevision
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_ValidateMsOs20VendorRevision(__int64 a1, int *a2, unsigned __int16 *a3)
{
  int v3; // eax
  char v6; // bp
  __int64 v7; // rdx
  char v9[4]; // [rsp+28h] [rbp-10h]
  char v10[4]; // [rsp+28h] [rbp-10h]

  v3 = *a2;
  v6 = 1;
  if ( (*a2 & 0x400) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*((PVOID *)a2 + 12), 2u, 5u, 0x16Cu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
    }
    v7 = 258LL;
  }
  else if ( *a3 == 6 )
  {
    if ( a3[2] )
    {
      *((_QWORD *)a2 + 8) = a3;
      *a2 = v3 | 0x400;
      return v6;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = a3[2];
      WPP_RECORDER_SF_d(
        *((PVOID *)a2 + 12),
        2u,
        5u,
        0x16Eu,
        &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
        *(_DWORD *)v10);
    }
    v7 = 260LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = *a3;
      WPP_RECORDER_SF_d(
        *((PVOID *)a2 + 12),
        2u,
        5u,
        0x16Du,
        &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
        *(_DWORD *)v9);
    }
    v7 = 259LL;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), v7);
  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*((PVOID *)a2 + 12), 2u, 5u, 0x16Fu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
  }
  return v6;
}
