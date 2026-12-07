/*
 * XREFs of HUBDESC_ValidateMsOs20DescriptorSet
 * Callers:
 *     HUBDSM_ValidatingMsOs20DescriptorSetIfPresent
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_GetNextMsOs20Descriptor
 *     HUBDESC_ValidateMsOs20DescriptorSetHeader
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 */

char __fastcall HUBDESC_ValidateMsOs20DescriptorSet(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v4; // rax
  unsigned __int16 *v6; // rcx
  char v7; // r14
  __int64 v8; // rdx
  unsigned __int64 v9; // r15
  __int64 v10; // rdx
  unsigned int v11; // r13d
  USHORT v12; // r9
  __int64 v14; // [rsp+28h] [rbp-40h]
  unsigned __int16 *v15; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(unsigned __int16 *)(a2 + 20);
  v4 = *(unsigned int *)(a2 + 12);
  v6 = *(unsigned __int16 **)(a2 + 24);
  v7 = 1;
  if ( (_DWORD)v4 != v2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a2 + 96),
        2u,
        5u,
        0x170u,
        &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
        v4,
        *(unsigned __int16 *)(a2 + 20));
    }
    v8 = 188LL;
    goto LABEL_44;
  }
  if ( (unsigned int)v4 < 0xA )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 96),
        2u,
        5u,
        0x171u,
        &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
        *(_DWORD *)(a2 + 12));
    }
    v8 = 189LL;
    goto LABEL_44;
  }
  v9 = (unsigned __int64)v6 + v4;
  if ( v6 > (unsigned __int16 *)((char *)v6 + v4)
    || (unsigned __int64)(v6 + 2) > v9
    || (v10 = *v6, (unsigned int)v10 < 4)
    || (unsigned __int64)v6 + v10 > v9 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_43:
      v8 = 194LL;
      goto LABEL_44;
    }
    v12 = 370;
LABEL_42:
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, v12, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
    goto LABEL_43;
  }
  if ( (_WORD)v10 != 10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x173u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v10);
    }
    v8 = 190LL;
    goto LABEL_44;
  }
  if ( (_WORD)v2 != v6[4] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a2 + 96),
        2u,
        5u,
        0x174u,
        &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
        v2,
        v6[4]);
    }
    v8 = 191LL;
    goto LABEL_44;
  }
  if ( *((_DWORD *)v6 + 1) <= *(_DWORD *)(a2 + 16) )
  {
    v15 = v6;
    while ( 1 )
    {
      v11 = v6[1];
      if ( v11 >= 9 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v14) = v6[1];
          WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x177u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v14);
        }
      }
      else
      {
        if ( !((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, unsigned __int64))*(&MsOs20DispatchTable + 2 * v6[1]))(
                a1,
                a2,
                v6,
                v9) )
        {
          goto LABEL_45;
        }
        if ( v11 - 1 > 1 && (*(_BYTE *)a2 & 0x18) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x176u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
          }
          v8 = 193LL;
          goto LABEL_44;
        }
      }
      if ( !HUBDESC_GetNextMsOs20Descriptor(v9, &v15) )
      {
        break;
      }
      v6 = v15;
      if ( !v15 )
      {
        return v7;
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_43;
    }
    v12 = 376;
    goto LABEL_42;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(
      *(PVOID *)(a2 + 96),
      2u,
      5u,
      0x175u,
      &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
      *((_DWORD *)v6 + 1),
      *(_DWORD *)(a2 + 16));
  }
  v8 = 192LL;
LABEL_44:
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), v8);
LABEL_45:
  v7 = 0;
  *(_DWORD *)a2 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x179u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
  }
  return v7;
}
