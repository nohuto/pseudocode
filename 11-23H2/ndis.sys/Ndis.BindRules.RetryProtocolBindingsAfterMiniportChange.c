/*
 * XREFs of ?RetryProtocolBindingsAfterMiniportChange@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::RetryProtocolBindingsAfterMiniportChange(
        Ndis::BindRules *this,
        struct Ndis::BindStack *a2)
{
  __int64 v3; // rbp
  unsigned __int64 i; // rbx
  __int64 v5; // r14
  _DWORD *v6; // rsi
  int v7; // r8d
  __int64 v8; // rbp
  unsigned __int64 j; // rbx
  __int64 v10; // r14
  _DWORD *v11; // rsi
  int v12; // r8d
  bool v13; // cf
  __int64 v14; // rdx
  char v15[8]; // [rsp+28h] [rbp-E0h]
  char v16[8]; // [rsp+30h] [rbp-D8h]
  struct _UNICODE_STRING v17[10]; // [rsp+40h] [rbp-C8h] BYREF

  if ( *((_DWORD *)this + 16) )
  {
    v3 = *((unsigned int *)this + 5);
    for ( i = 0LL; i != v3; ++i )
    {
      if ( i >= *((unsigned int *)this + 5) )
      {
LABEL_29:
        __fastfail(5u);
      }
      v5 = *((_QWORD *)this + 3);
      v6 = *(_DWORD **)(v5 + 8 * i);
      v7 = v6[8];
      v6[8] = v7 & 0xFFFBFFE3;
      if ( (v7 != 0) != ((v7 & 0xFFFBFFE3) != 0) || !*(_QWORD *)v6 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v16 = v7 & 0xFFFBFFE3;
          *(_DWORD *)v15 = v7;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v15,
            *(_QWORD *)v16);
        }
        *(_BYTE *)(*(_QWORD *)v6 + 5216LL) = 1;
        memset(v17, 0, sizeof(v17));
        if ( (unsigned __int8)byte_1C00F5443 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v5 + 8 * i), v17);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v14,
              0x1Cu,
              0x19u,
              (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
              v17[0].Buffer,
              *(_QWORD *)&v17[0].Length);
          }
        }
      }
    }
    v8 = *((unsigned int *)this + 1);
    for ( j = 0LL; j != v8; ++j )
    {
      if ( j >= *((unsigned int *)this + 1) )
      {
        goto LABEL_29;
      }
      v10 = *((_QWORD *)this + 1);
      v11 = *(_DWORD **)(v10 + 8 * j);
      v12 = v11[8];
      v11[8] = v12 & 0xFFFBFFE3;
      if ( (v12 != 0) != ((v12 & 0xFFFBFFE3) != 0) || !*(_QWORD *)v11 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v16 = v12 & 0xFFFBFFE3;
          *(_DWORD *)v15 = v12;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v15,
            *(_QWORD *)v16);
        }
        v13 = (unsigned __int8)byte_1C00F5443 < 4u;
        *(_BYTE *)(*(_QWORD *)v11 + 5216LL) = 1;
        if ( !v13 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8 * j) + 80LL) + 24LL),
            0x1Cu,
            0x1Au,
            (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
            *(unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(v10 + 8 * j) + 80LL) + 24LL),
            **(_QWORD **)(v10 + 8 * j));
        }
      }
    }
  }
}
