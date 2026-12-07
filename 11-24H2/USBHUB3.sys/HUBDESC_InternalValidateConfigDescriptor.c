/*
 * XREFs of HUBDESC_InternalValidateConfigDescriptor
 * Callers:
 *     HUBDESC_ValidateConfigurationDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 */

char __fastcall HUBDESC_InternalValidateConfigDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rdi
  PVOID v9; // r15
  char v10; // r12
  unsigned int v11; // ecx
  unsigned int v12; // ebp
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+70h] [rbp+8h] BYREF

  v5 = a4;
  v17 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v17;
  }
  v9 = AutoLogContext;
  *a3 = 9;
  v10 = 1;
  if ( *a1 < 9u )
  {
    *v5 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDD(v9, 2u, (__int64)a3, 0x13u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, *a1, 9, 9);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 55LL);
  }
  if ( *a1 > 9u )
  {
    if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
    {
      *v5 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = 9;
      LODWORD(v15) = 9;
      LODWORD(v14) = *a1;
      WPP_RECORDER_SF_DDD(v9, 2u, (__int64)a3, 0x14u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v14, v15, v16);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 54LL);
  }
  if ( a1[1] != 2 )
  {
    *v5 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = 2;
      LODWORD(v15) = 2;
      LODWORD(v14) = a1[1];
      WPP_RECORDER_SF_DDD(v9, 2u, (__int64)a3, 0x15u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v14, v15, v16);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 58LL);
  }
  v11 = *(_DWORD *)(a2 + 72);
  if ( *a3 <= v11 )
  {
    v12 = 9 * (a1[4] + 1);
    if ( v12 > v11 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = v12;
        LODWORD(v14) = *(_DWORD *)(a2 + 72);
        WPP_RECORDER_SF_dD(v9, 2u, 5u, 0x17u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v14, v15);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 57LL);
    }
    *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 56) + *((unsigned __int16 *)a1 + 1);
    if ( (unsigned int)*((unsigned __int16 *)a1 + 1) > *(_DWORD *)(a2 + 72) )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = *(_DWORD *)(a2 + 72);
        LODWORD(v15) = v16;
        LODWORD(v14) = *((unsigned __int16 *)a1 + 1);
        WPP_RECORDER_SF_DDD(v9, 2u, (__int64)a3, 0x18u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v14, v15, v16);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 61LL);
      *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 56) + *(unsigned int *)(a2 + 72);
    }
    if ( *((unsigned __int16 *)a1 + 1) < v12 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = *(_DWORD *)(a2 + 72);
        LODWORD(v15) = v12;
        LODWORD(v14) = *((unsigned __int16 *)a1 + 1);
        WPP_RECORDER_SF_DDD(v9, 2u, (__int64)a3, 0x19u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v14, v15, v16);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 62LL);
      *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 56) + *(unsigned int *)(a2 + 72);
    }
  }
  else
  {
    if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 13) )
    {
      *v5 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v9, 2u, 5u, 0x16u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 56LL);
  }
  if ( *v5 )
  {
    v10 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v9, 2u, 5u, 0x1Au, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
    }
  }
  return v10;
}
