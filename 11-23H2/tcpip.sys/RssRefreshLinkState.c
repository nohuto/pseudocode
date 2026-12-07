/*
 * XREFs of RssRefreshLinkState
 * Callers:
 *     RssBindingWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     RssDereferenceAdapter
 *     RssGetControlHandleFromBinding
 *     RssLockBindingPortList
 *     RssReleaseControlHandle
 *     RssStartStaticAdapter
 *     RssUnlockBindingPortList
 *     RssUpdateAdapterLinkSpeed
 *     WPP_SF_DDDDd
 */

void __fastcall RssRefreshLinkState(__int64 a1, _BYTE *a2)
{
  __int64 v4; // r14
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned int v7; // r12d
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r15d
  WPP_TRACE_CONTROL_BLOCK *v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-60h]
  __int64 v14; // [rsp+28h] [rbp-58h]
  __int64 v15; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-48h]
  int v17; // [rsp+40h] [rbp-40h] BYREF
  int v18; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  __int128 v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+70h] [rbp-10h]

  v19 = 0LL;
  v17 = 0;
  v22 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v19, &v17) )
  {
    RssLockBindingPortList(a1);
LABEL_3:
    v4 = *(_QWORD *)(a1 + 56);
    v5 = 0;
    v6 = v4;
    while ( v5 < *(_DWORD *)(a1 + 48) )
    {
      v18 = 40;
      v7 = *(_DWORD *)(v6 + 16LL * v5);
      v8 = *(_QWORD *)(v6 + 16LL * v5 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 116));
      RssUnlockBindingPortList(a1);
      v22 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, int *))(RssControl + 8))(
              v19,
              v7,
              7LL,
              66055LL,
              &v20,
              &v18);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
      {
        LODWORD(v16) = v11;
        LODWORD(v15) = DWORD1(v20);
        LODWORD(v14) = *(_DWORD *)(v8 + 104);
        LODWORD(v13) = *(_DWORD *)(a1 + 52);
        WPP_SF_DDDDd(WPP_GLOBAL_Control->Logger, (__int64)WPP_GLOBAL_Control, v9, v7, v13, v14, v15, v16);
      }
      if ( v11 >= 0 )
      {
        if ( RssUpdateAdapterLinkSpeed(v8, (__int64)&v20) && ((*(_DWORD *)(v8 + 132) - 2) & 0xFFFFFFFD) != 0 )
        {
          *a2 = 1;
        }
        if ( ((*(_DWORD *)(v8 + 132) - 2) & 0xFFFFFFFD) == 0 && DWORD1(v20) == 1 )
        {
          RssStartStaticAdapter(v8);
        }
      }
      RssDereferenceAdapter(v8, (__int64)v12, v9, v10);
      RssLockBindingPortList(a1);
      v6 = *(_QWORD *)(a1 + 56);
      if ( v4 != v6 )
      {
        goto LABEL_3;
      }
      ++v5;
    }
    RssUnlockBindingPortList(a1);
    RssReleaseControlHandle(a1, v17);
  }
}
