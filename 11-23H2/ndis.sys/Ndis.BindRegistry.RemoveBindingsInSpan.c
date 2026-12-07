/*
 * XREFs of Ndis::BindRegistry::RemoveBindingsInSpan
 * Callers:
 *     Ndis::BindRegistry::UpdateFiltersInner
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRegistry::RemoveBindingsInSpan(__int64 *a1, char a2, char a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  Ndis::BindState *v8; // rcx
  __int64 v9; // rdx
  struct _UNICODE_STRING v10[10]; // [rsp+40h] [rbp-C8h] BYREF

  if ( (a3 & 1) == 0 )
  {
    v3 = a1[1];
    v5 = a1[2];
    if ( v3 < v5 )
    {
      v6 = *a1;
      do
      {
        if ( v3 >= *(unsigned int *)(v6 + 4) )
        {
          __fastfail(5u);
        }
        v7 = *(_QWORD *)(v6 + 8);
        v8 = *(Ndis::BindState **)(v7 + 8 * v3);
        if ( ((*((_DWORD *)v8[1].m_AdditionalContext + 10) & 0xC) != 0) == a2
          && Ndis::BindState::SetSource(v8, RemoveBindSource, Registry) )
        {
          memset(v10, 0, sizeof(v10));
          if ( (unsigned __int8)byte_1C00F5443 >= 4u )
          {
            ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v7 + 8 * v3), v10);
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v9,
                0x1Cu,
                0xEu,
                (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
                v10[0].Buffer,
                *(_QWORD *)&v10[0].Length);
            }
          }
        }
        ++v3;
      }
      while ( v3 < v5 );
    }
  }
}
