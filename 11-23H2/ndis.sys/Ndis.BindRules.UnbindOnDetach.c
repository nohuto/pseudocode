/*
 * XREFs of ?UnbindOnDetach@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?GetActualBindingState@BindState@Ndis@@QEAA?AW4BINDING_ENABLED_OR_DISABLED@@XZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF__guid_D
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::UnbindOnDetach(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // r14
  enum BINDING_ENABLED_OR_DISABLED v4; // r15d
  unsigned __int64 i; // rbx
  __int64 v6; // rsi
  _DWORD *v7; // rdi
  int v8; // r8d
  Ndis::BindState *v9; // rcx
  __int64 v10; // r14
  unsigned __int64 j; // rbx
  __int64 v12; // rsi
  _DWORD *v13; // rdi
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  bool v19; // cf
  __int64 *v20; // rax
  __int64 v21; // rcx
  unsigned __int16 *v22; // rdx
  unsigned __int16 v23; // r9
  __int64 *v24; // rax
  int MessageGuid; // [rsp+20h] [rbp-198h]
  char v26[8]; // [rsp+28h] [rbp-190h]
  char v27[8]; // [rsp+30h] [rbp-188h]
  struct _UNICODE_STRING v28[10]; // [rsp+40h] [rbp-178h] BYREF
  struct _UNICODE_STRING v29[10]; // [rsp+E0h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  v4 = BindingEnabled;
  for ( i = 0LL; i != v2; ++i )
  {
    if ( i >= *((unsigned int *)this + 5) )
    {
LABEL_46:
      __fastfail(5u);
    }
    v6 = *((_QWORD *)this + 3);
    v7 = *(_DWORD **)(v6 + 8 * i);
    if ( v7[13] || v7[7] )
    {
      if ( v4 )
      {
        if ( Ndis::BindState::SetBinding(*(Ndis::BindState **)(v6 + 8 * i), v4, Reason_UnbindOnDetach) )
        {
          memset(v29, 0, sizeof(v29));
          if ( (unsigned __int8)byte_1C00F5443 >= 4u )
          {
            ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * i), v29);
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v16,
                0x1Cu,
                0x36u,
                (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
                v29[0].Buffer,
                *(_QWORD *)&v29[0].Length);
            }
          }
        }
      }
      else
      {
        v8 = v7[8];
        v7[8] = v8 & 0xFFFFFBFF;
        if ( (v8 != 0) != ((v8 & 0xFFFFFBFF) != 0) || !*(_QWORD *)v7 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v27 = v8 & 0xFFFFFBFF;
            *(_DWORD *)v26 = v8;
            WPP_RECORDER_SF_LL(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              0x1Cu,
              0xEu,
              (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
              *(_QWORD *)v26,
              *(_QWORD *)v27);
          }
          *(_BYTE *)(*(_QWORD *)v7 + 5216LL) = 1;
          memset(v28, 0, sizeof(v28));
          if ( (unsigned __int8)byte_1C00F5443 >= 4u )
          {
            ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * i), v28);
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v15,
                0x1Cu,
                0x35u,
                (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
                v28[0].Buffer,
                *(_QWORD *)&v28[0].Length);
            }
          }
        }
      }
      v9 = *(Ndis::BindState **)(v6 + 8 * i);
      if ( (*((_DWORD *)v9[1].m_AdditionalContext + 10) & 8) != 0 )
      {
        if ( v9->m_unbindReasons )
        {
          LOBYTE(v17) = Ndis::BindState::GetActualBindingState(v9);
          if ( !v17 )
          {
            v4 = BindingDisabled;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF__guid_D(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v18 + 24,
                  (__int64)WPP_GLOBAL_Control,
                  0x37u,
                  MessageGuid,
                  v18 + 24);
              }
            }
          }
        }
      }
    }
  }
  v10 = *((unsigned int *)this + 1);
  for ( j = 0LL; j != v10; ++j )
  {
    if ( j >= *((unsigned int *)this + 1) )
    {
      goto LABEL_46;
    }
    v12 = *((_QWORD *)this + 1);
    v13 = *(_DWORD **)(v12 + 8 * j);
    if ( v4 )
    {
      if ( Ndis::BindState::SetBinding(*(Ndis::BindState **)(v12 + 8 * j), v4, Reason_UnbindOnDetach)
        && (unsigned __int8)byte_1C00F5443 >= 4u )
      {
        v24 = *(__int64 **)(v12 + 8 * j);
        v21 = *v24;
        v22 = *(unsigned __int16 **)(v24[10] + 24);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v23 = 57;
          goto LABEL_45;
        }
      }
    }
    else
    {
      v14 = v13[8];
      v13[8] = v14 & 0xFFFFFBFF;
      if ( (v14 != 0) != ((v14 & 0xFFFFFBFF) != 0) || !*(_QWORD *)v13 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v27 = v14 & 0xFFFFFBFF;
          *(_DWORD *)v26 = v14;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v26,
            *(_QWORD *)v27);
        }
        v19 = (unsigned __int8)byte_1C00F5443 < 4u;
        *(_BYTE *)(*(_QWORD *)v13 + 5216LL) = 1;
        if ( !v19 )
        {
          v20 = *(__int64 **)(v12 + 8 * j);
          v21 = *v20;
          v22 = *(unsigned __int16 **)(v20[10] + 24);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v23 = 56;
LABEL_45:
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v22,
              0x1Cu,
              v23,
              (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
              v22,
              v21);
            continue;
          }
        }
      }
    }
  }
}
