/*
 * XREFs of ?CheckMissingModifyingFilter@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::CheckMissingModifyingFilter(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // r15
  BOOL v3; // esi
  unsigned __int64 i; // rdi
  __int64 v6; // r14
  __int64 v7; // rbx
  int v8; // r8d
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rdx
  char v12[8]; // [rsp+28h] [rbp-190h]
  char v13[8]; // [rsp+30h] [rbp-188h]
  struct _UNICODE_STRING v14[10]; // [rsp+40h] [rbp-178h] BYREF
  struct _UNICODE_STRING v15[10]; // [rsp+E0h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  v3 = 0;
  for ( i = 0LL; i != v2; ++i )
  {
    if ( i >= *((unsigned int *)this + 5) )
    {
      __fastfail(5u);
    }
    v6 = *((_QWORD *)this + 3);
    v7 = *(_QWORD *)(v6 + 8 * i);
    if ( *(_DWORD *)(v7 + 52) || *(_DWORD *)(v7 + 28) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 80) + 40LL) & 2) != 0 )
      {
        if ( v3 )
        {
          v9 = *(_DWORD *)(v7 + 32);
          *(_DWORD *)(v7 + 32) = v9 | 0x80;
          if ( !v9 || !*(_QWORD *)v7 )
          {
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v13 = v9 | 0x80;
              *(_DWORD *)v12 = v9;
              WPP_RECORDER_SF_LL(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0x1Cu,
                0xEu,
                (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
                *(_QWORD *)v12,
                *(_QWORD *)v13);
            }
            *(_BYTE *)(*(_QWORD *)v7 + 5216LL) = 1;
            memset(v15, 0, sizeof(v15));
            if ( (unsigned __int8)byte_1C00F5443 >= 4u )
            {
              ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * i), v15);
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v11,
                  0x1Cu,
                  0x1Cu,
                  (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
                  v15[0].Buffer,
                  *(_QWORD *)&v15[0].Length);
              }
            }
          }
        }
        else
        {
          v8 = *(_DWORD *)(v7 + 32);
          *(_DWORD *)(v7 + 32) = v8 & 0xFFFFFF7F;
          if ( (v8 != 0) != ((v8 & 0xFFFFFF7F) != 0) || !*(_QWORD *)v7 )
          {
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v13 = v8 & 0xFFFFFF7F;
              *(_DWORD *)v12 = v8;
              WPP_RECORDER_SF_LL(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0x1Cu,
                0xEu,
                (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
                *(_QWORD *)v12,
                *(_QWORD *)v13);
            }
            *(_BYTE *)(*(_QWORD *)v7 + 5216LL) = 1;
            memset(v14, 0, sizeof(v14));
            if ( (unsigned __int8)byte_1C00F5443 >= 4u )
            {
              ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * i), v14);
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v10,
                  0x1Cu,
                  0x1Bu,
                  (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
                  v14[0].Buffer,
                  *(_QWORD *)&v14[0].Length);
              }
            }
          }
        }
      }
      else
      {
        v3 = *(_DWORD *)(*(_QWORD *)(v6 + 8 * i) + 32LL) != 0;
      }
    }
  }
}
