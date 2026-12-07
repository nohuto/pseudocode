/*
 * XREFs of HUBDESC_ValidateMSOSContainerIDDescriptorHeader
 * Callers:
 *     HUBDSM_ValidatingMSOSContainerIdHeaderDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 */

char __fastcall HUBDESC_ValidateMSOSContainerIDDescriptorHeader(__int64 a1, int a2, __int64 a3, void *a4)
{
  char v6; // bl
  void (__fastcall **v7)(_QWORD, __int64); // r14
  _QWORD *v8; // r15
  _DWORD *v9; // rax
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  void (__fastcall **v13)(_QWORD, __int64); // [rsp+40h] [rbp-38h]
  _QWORD *v14; // [rsp+48h] [rbp-30h]

  v6 = 1;
  if ( a2 == 8 )
  {
    if ( *(_WORD *)(a1 + 4) == 256 )
    {
      v7 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
      v8 = (_QWORD *)(a3 + 40);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dD(
          a4,
          2u,
          5u,
          0x112u,
          &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
          *(unsigned __int16 *)(a1 + 4),
          256);
      }
      v7 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
      v8 = (_QWORD *)(a3 + 40);
      (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 115LL);
      v6 = 0;
    }
    v9 = (_DWORD *)a1;
    v13 = v7;
    v14 = v8;
    if ( *(_WORD *)(a1 + 6) != 6 )
    {
      v13 = v7;
      v14 = v8;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v12) = 6;
        LODWORD(v11) = *(unsigned __int16 *)(a1 + 6);
        WPP_RECORDER_SF_dD(a4, 2u, 5u, 0x113u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v11, v12);
        v13 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
        v14 = (_QWORD *)(a3 + 40);
      }
      (*v7)(*v8, 116LL);
      v9 = (_DWORD *)a1;
      v6 = 0;
    }
    if ( *v9 == 24 )
    {
      if ( v6 )
      {
        return v6;
      }
      goto LABEL_20;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = 24;
      LODWORD(v11) = *v9;
      WPP_RECORDER_SF_dD(a4, 2u, 5u, 0x114u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v11, v12);
      v7 = v13;
      v8 = v14;
    }
    (*v7)(*v8, 118LL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(a4, 2u, 5u, 0x111u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, a2);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 117LL);
  }
  v6 = 0;
LABEL_20:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(a4, 2u, 5u, 0x115u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
  }
  return v6;
}
