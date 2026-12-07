/*
 * XREFs of HUBDESC_ValidateMsOs20RegistryProperty
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_ValidateMsOs20RegistryProperty(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  char v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r10
  __int64 v9; // rdx

  v5 = 1;
  if ( *a3 >= 0xDu )
  {
    v7 = a3[3];
    v8 = *a3;
    if ( v8 >= v7 + 11 )
    {
      if ( !(_WORD)v7 || (v7 & 1) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x15Bu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v7);
        }
        v6 = 171LL;
      }
      else
      {
        v9 = *(unsigned __int16 *)((char *)a3 + v7 + 8);
        if ( v8 >= (unsigned __int64)a3[3] + v9 + 10 )
        {
          if ( (_WORD)v9 )
          {
            if ( (unsigned __int16)(a3[2] - 1) <= 6u )
            {
              *(_DWORD *)a2 |= 0x40u;
              return v5;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_d(
                *(PVOID *)(a2 + 96),
                2u,
                5u,
                0x15Eu,
                &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                a3[2]);
            }
            v6 = 174LL;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_d(
                *(PVOID *)(a2 + 96),
                2u,
                5u,
                0x15Du,
                &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                0);
            }
            v6 = 173LL;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x15Cu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v9);
          }
          v6 = 172LL;
        }
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x15Au, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v7);
      }
      v6 = 170LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x159u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, *a3);
    }
    v6 = 169LL;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), v6);
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x15Fu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
  }
  return v5;
}
