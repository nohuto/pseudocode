/*
 * XREFs of RssRefreshLinkState @ 0x1C0249484
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0248280 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssDereferenceAdapter @ 0x1C00B19E0 (RssDereferenceAdapter.c)
 *     RssReleaseControlHandle @ 0x1C00B1A24 (RssReleaseControlHandle.c)
 *     RssGetControlHandleFromBinding @ 0x1C00B1A50 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     RssLockBindingPortList @ 0x1C01C0D8C (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x1C01C0E2C (RssUnlockBindingPortList.c)
 *     WPP_SF_DDDDd @ 0x1C01C0E50 (WPP_SF_DDDDd.c)
 *     RssStartStaticAdapter @ 0x1C026DB0C (RssStartStaticAdapter.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C026DEB4 (RssUpdateAdapterLinkSpeed.c)
 */

void __fastcall RssRefreshLinkState(__int64 a1, _BYTE *a2)
{
  __int64 v4; // r14
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned int v7; // r12d
  __int64 v8; // rdi
  int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // [rsp+30h] [rbp-50h]
  int v13; // [rsp+38h] [rbp-48h]
  int v14; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v16 = 0LL;
  v14 = 0;
  v19 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v16, &v14) )
  {
    RssLockBindingPortList(a1);
    v4 = *(_QWORD *)(a1 + 56);
LABEL_3:
    v5 = 0;
    v6 = v4;
    while ( v5 < *(_DWORD *)(a1 + 48) )
    {
      v15 = 40;
      v7 = *(_DWORD *)(v6 + 16LL * v5);
      v8 = *(_QWORD *)(v6 + 16LL * v5 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 136));
      RssUnlockBindingPortList(a1);
      v19 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, int *, int, int))(RssControl + 8))(
             v16,
             v7,
             7LL,
             66055LL,
             &v17,
             &v15,
             v12,
             v13);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
      {
        v13 = v9;
        v12 = DWORD1(v17);
        WPP_SF_DDDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v9 >= 0 )
      {
        if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v8, &v17) && ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) != 0 )
          *a2 = 1;
        if ( ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) == 0 && DWORD1(v17) == 1 )
          RssStartStaticAdapter(v8, v10, v11);
      }
      RssDereferenceAdapter((volatile signed __int32 *)v8);
      RssLockBindingPortList(a1);
      v6 = *(_QWORD *)(a1 + 56);
      if ( v4 != v6 )
      {
        v4 = *(_QWORD *)(a1 + 56);
        goto LABEL_3;
      }
      ++v5;
    }
    RssUnlockBindingPortList(a1);
    RssReleaseControlHandle(a1, v14);
  }
}
