/*
 * XREFs of ?CheckForDriverLoaded@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::CheckForDriverLoaded(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // r14
  unsigned __int64 i; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // edx
  int v8; // r8d
  __int64 v9; // r14
  unsigned __int64 j; // rdi
  __int64 v11; // rsi
  __int64 v12; // rbx
  int v13; // r8d
  int v14; // edx
  bool v15; // cf
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 *v18; // rax
  __int64 v19; // rcx
  unsigned __int16 *v20; // rdx
  unsigned __int16 v21; // r9
  __int64 *v22; // rax
  char v23[8]; // [rsp+28h] [rbp-190h]
  char v24[8]; // [rsp+30h] [rbp-188h]
  struct _UNICODE_STRING v25[10]; // [rsp+40h] [rbp-178h] BYREF
  struct _UNICODE_STRING v26[10]; // [rsp+E0h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  for ( i = 0LL; i != v2; ++i )
  {
    if ( i >= *((unsigned int *)this + 5) )
    {
LABEL_48:
      __fastfail(5u);
    }
    v5 = *((_QWORD *)this + 3);
    v6 = *(_QWORD *)(v5 + 8 * i);
    if ( **(_BYTE **)(v6 + 80) )
    {
      v8 = *(_DWORD *)(v6 + 32);
      *(_DWORD *)(v6 + 32) = v8 & 0xFFFFFFFD;
      if ( (v8 != 0) != ((v8 & 0xFFFFFFFD) != 0) || !*(_QWORD *)v6 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v24 = v8 & 0xFFFFFFFD;
          *(_DWORD *)v23 = v8;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v23,
            *(_QWORD *)v24);
        }
        *(_BYTE *)(*(_QWORD *)v6 + 5216LL) = 1;
        memset(v25, 0, sizeof(v25));
        if ( (unsigned __int8)byte_1C00F5443 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v5 + 8 * i), v25);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v16,
              0x1Cu,
              0xFu,
              (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
              v25[0].Buffer,
              *(_QWORD *)&v25[0].Length);
          }
        }
      }
    }
    else
    {
      v7 = *(_DWORD *)(v6 + 32);
      *(_DWORD *)(v6 + 32) = v7 | 2;
      if ( !v7 || !*(_QWORD *)v6 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v24 = v7 | 2;
          *(_DWORD *)v23 = v7;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v23,
            *(_QWORD *)v24);
        }
        *(_BYTE *)(*(_QWORD *)v6 + 5216LL) = 1;
        memset(v26, 0, sizeof(v26));
        if ( (unsigned __int8)byte_1C00F5443 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v5 + 8 * i), v26);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v17,
              0x1Cu,
              0x10u,
              (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
              v26[0].Buffer,
              *(_QWORD *)&v26[0].Length);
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
      goto LABEL_48;
    }
    v11 = *((_QWORD *)this + 1);
    v12 = *(_QWORD *)(v11 + 8 * j);
    if ( **(_BYTE **)(v12 + 80) )
    {
      v13 = *(_DWORD *)(v12 + 32);
      *(_DWORD *)(v12 + 32) = v13 & 0xFFFFFFFD;
      if ( (v13 != 0) != ((v13 & 0xFFFFFFFD) != 0) || !*(_QWORD *)v12 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v24 = v13 & 0xFFFFFFFD;
          *(_DWORD *)v23 = v13;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v23,
            *(_QWORD *)v24);
        }
        v15 = (unsigned __int8)byte_1C00F5443 < 4u;
        *(_BYTE *)(*(_QWORD *)v12 + 5216LL) = 1;
        if ( !v15 )
        {
          v18 = *(__int64 **)(v11 + 8 * j);
          v19 = *v18;
          v20 = *(unsigned __int16 **)(v18[10] + 24);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = 17;
LABEL_47:
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v20,
              0x1Cu,
              v21,
              (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
              v20,
              v19);
            continue;
          }
        }
      }
    }
    else
    {
      v14 = *(_DWORD *)(v12 + 32);
      *(_DWORD *)(v12 + 32) = v14 | 2;
      if ( !v14 || !*(_QWORD *)v12 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v24 = v14 | 2;
          *(_DWORD *)v23 = v14;
          WPP_RECORDER_SF_LL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v23,
            *(_QWORD *)v24);
        }
        v15 = (unsigned __int8)byte_1C00F5443 < 4u;
        *(_BYTE *)(*(_QWORD *)v12 + 5216LL) = 1;
        if ( !v15 )
        {
          v22 = *(__int64 **)(v11 + 8 * j);
          v19 = *v22;
          v20 = *(unsigned __int16 **)(v22[10] + 24);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = 18;
            goto LABEL_47;
          }
        }
      }
    }
  }
}
