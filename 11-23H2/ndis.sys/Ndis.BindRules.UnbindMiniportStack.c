/*
 * XREFs of ?UnbindMiniportStack@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::UnbindMiniportStack(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  int v2; // r12d
  __int64 v3; // r14
  unsigned __int64 i; // rbx
  __int64 v6; // rsi
  _DWORD *v7; // rdi
  int v8; // r8d
  __int64 v9; // r14
  unsigned __int64 j; // rbx
  __int64 v11; // rsi
  _DWORD *v12; // rdi
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rdx
  bool v16; // cf
  __int64 *v17; // rax
  __int64 v18; // rcx
  unsigned __int16 *v19; // rdx
  unsigned __int16 v20; // r9
  __int64 *v21; // rax
  char v22[8]; // [rsp+28h] [rbp-190h]
  char v23[8]; // [rsp+30h] [rbp-188h]
  struct _UNICODE_STRING v24[10]; // [rsp+40h] [rbp-178h] BYREF
  struct _UNICODE_STRING v25[10]; // [rsp+E0h] [rbp-D8h] BYREF

  v2 = *((_DWORD *)this + 16);
  v3 = *((unsigned int *)this + 5);
  for ( i = 0LL; i != v3; ++i )
  {
    if ( i >= *((unsigned int *)this + 5) )
    {
LABEL_40:
      __fastfail(5u);
    }
    v6 = *((_QWORD *)this + 3);
    v7 = *(_DWORD **)(v6 + 8 * i);
    if ( v2 )
    {
      if ( Ndis::BindState::SetBinding(
             *(Ndis::BindState **)(v6 + 8 * i),
             (enum BINDING_ENABLED_OR_DISABLED)(v2 != 0),
             Reason_MiniportNotReady) )
      {
        memset(v25, 0, sizeof(v25));
        if ( (unsigned __int8)byte_1C00F5443 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * i), v25);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v15,
              0x1Cu,
              0x3Bu,
              (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
              v25[0].Buffer,
              *(_QWORD *)&v25[0].Length);
          }
        }
      }
    }
    else
    {
      v8 = v7[8];
      v7[8] = v8 & 0xFFFDFFFF;
      if ( (v8 != 0) != ((v8 & 0xFFFDFFFF) != 0) || !*(_QWORD *)v7 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v23 = v8 & 0xFFFDFFFF;
          *(_DWORD *)v22 = v8;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v22,
            *(_QWORD *)v23);
        }
        *(_BYTE *)(*(_QWORD *)v7 + 5216LL) = 1;
        memset(v24, 0, sizeof(v24));
        if ( (unsigned __int8)byte_1C00F5443 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * i), v24);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v14,
              0x1Cu,
              0x3Au,
              (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
              v24[0].Buffer,
              *(_QWORD *)&v24[0].Length);
          }
        }
      }
    }
  }
  v9 = *((unsigned int *)this + 1);
  for ( j = 0LL; j != v9; ++j )
  {
    if ( j >= *((unsigned int *)this + 1) )
    {
      goto LABEL_40;
    }
    v11 = *((_QWORD *)this + 1);
    v12 = *(_DWORD **)(v11 + 8 * j);
    if ( v2 )
    {
      if ( Ndis::BindState::SetBinding(
             *(Ndis::BindState **)(v11 + 8 * j),
             (enum BINDING_ENABLED_OR_DISABLED)(v2 != 0),
             Reason_MiniportNotReady)
        && (unsigned __int8)byte_1C00F5443 >= 4u )
      {
        v21 = *(__int64 **)(v11 + 8 * j);
        v18 = *v21;
        v19 = *(unsigned __int16 **)(v21[10] + 24);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v20 = 61;
          goto LABEL_39;
        }
      }
    }
    else
    {
      v13 = v12[8];
      v12[8] = v13 & 0xFFFDFFFF;
      if ( (v13 != 0) != ((v13 & 0xFFFDFFFF) != 0) || !*(_QWORD *)v12 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v23 = v13 & 0xFFFDFFFF;
          *(_DWORD *)v22 = v13;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v22,
            *(_QWORD *)v23);
        }
        v16 = (unsigned __int8)byte_1C00F5443 < 4u;
        *(_BYTE *)(*(_QWORD *)v12 + 5216LL) = 1;
        if ( !v16 )
        {
          v17 = *(__int64 **)(v11 + 8 * j);
          v18 = *v17;
          v19 = *(unsigned __int16 **)(v17[10] + 24);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v20 = 60;
LABEL_39:
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v19,
              0x1Cu,
              v20,
              (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
              v19,
              v18);
            continue;
          }
        }
      }
    }
  }
}
