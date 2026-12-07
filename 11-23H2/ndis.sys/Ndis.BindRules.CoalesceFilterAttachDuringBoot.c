/*
 * XREFs of ?CoalesceFilterAttachDuringBoot@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     WPP_RECORDER_SF__guid_D
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::CoalesceFilterAttachDuringBoot(
        Ndis::BindRules *this,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct Ndis::BindStack *a3)
{
  unsigned int SpinLock; // r8d
  __int64 v6; // rdx
  int v7; // ecx
  bool v8; // zf
  int v9; // eax
  int SpinLock_high; // r8d
  __int64 v11; // rdx
  unsigned __int64 BaseMiniport_high; // r9
  unsigned __int64 i; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // r8d
  __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  unsigned __int16 v19; // r9
  bool v20; // cf
  int MessageGuid; // [rsp+20h] [rbp-38h]
  char v22[8]; // [rsp+28h] [rbp-30h]
  char v23[8]; // [rsp+30h] [rbp-28h]

  if ( *((_BYTE *)this + 1995) )
  {
    BaseMiniport_high = HIDWORD(a2->BaseMiniport);
    for ( i = 0LL; i != BaseMiniport_high; ++i )
    {
      if ( i >= BaseMiniport_high )
      {
        __fastfail(5u);
      }
      v14 = *((_QWORD *)a2->MiniportAdapterContext + i);
      if ( *(_DWORD *)(v14 + 52) || *(_DWORD *)(v14 + 28) )
      {
        v15 = *(_QWORD *)(v14 + 80);
        if ( (*(_DWORD *)(v15 + 40) & 1) == 0 && !*(_QWORD *)(v15 + 56) && !*(_BYTE *)(v14 + 8) )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF__guid_D(WPP_GLOBAL_Control->AutoLogContext, v14, v15 + 24, 0x22u, MessageGuid, v15 + 24);
          }
          if ( Ndis::BindState::SetBinding(
                 (Ndis::BindState *)&a2->32,
                 BindingDisabled,
                 Reason_MandatoryMissingDuringBoot)
            && (unsigned __int8)byte_1C00F5443 >= 4u
            && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v17,
              0x1Cu,
              0x23u,
              (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
              *((unsigned __int16 **)this + 482),
              this);
          }
          if ( Ndis::BindState::SetPause(
                 (Ndis::BindState *)&a2->32,
                 DatapathPaused,
                 PauseReason_MandatoryMissingDuringBoot)
            && (unsigned __int8)byte_1C00F5443 >= 4u )
          {
            v18 = (unsigned __int16 *)*((_QWORD *)this + 482);
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v19 = 36;
              goto LABEL_59;
            }
          }
          return;
        }
      }
    }
  }
  SpinLock = a2->ShortRef.SpinLock;
  v6 = SpinLock;
  LODWORD(v6) = SpinLock & 0xFFFFFEFF;
  v7 = 0;
  v8 = *((_BYTE *)this + 1995) == 0;
  LODWORD(a2->ShortRef.SpinLock) = SpinLock & 0xFFFFFEFF;
  v9 = 0;
  if ( v8 )
  {
    LOBYTE(v7) = SpinLock != 0;
    LOBYTE(v9) = (_DWORD)v6 != 0;
    if ( v7 != v9 || !*(_QWORD *)&a2->Reserved4.Length )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_LL(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          SpinLock,
          v6);
      }
      v20 = (unsigned __int8)byte_1C00F5443 < 4u;
      *(_BYTE *)(*(_QWORD *)&a2->Reserved4.Length + 5216LL) = 1;
      if ( !v20 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          v6,
          0x1Cu,
          0x27u,
          (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
          *((unsigned __int16 **)this + 482),
          this);
      }
    }
    SpinLock_high = HIDWORD(a2->ShortRef.SpinLock);
    v11 = SpinLock_high & 0xFFFFFFBF;
    HIDWORD(a2->ShortRef.SpinLock) = v11;
    if ( (SpinLock_high != 0) != ((SpinLock_high & 0xFFFFFFBF) != 0) || !*(_QWORD *)&a2->Reserved4.Length )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v23 = SpinLock_high & 0xFFFFFFBF;
        *(_DWORD *)v22 = SpinLock_high;
        WPP_RECORDER_SF_LL(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xFu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v22,
          *(_QWORD *)v23);
      }
      v20 = (unsigned __int8)byte_1C00F5443 < 4u;
      *(_BYTE *)(*(_QWORD *)&a2->Reserved4.Length + 5216LL) = 1;
      if ( !v20 )
      {
        v18 = (unsigned __int16 *)*((_QWORD *)this + 482);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v19 = 40;
          goto LABEL_59;
        }
      }
    }
  }
  else
  {
    LOBYTE(v7) = (_DWORD)v6 != 0;
    LOBYTE(v9) = SpinLock != 0;
    if ( v9 != v7 || !*(_QWORD *)&a2->Reserved4.Length )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_LL(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          SpinLock,
          v6);
      }
      v20 = (unsigned __int8)byte_1C00F5443 < 4u;
      *(_BYTE *)(*(_QWORD *)&a2->Reserved4.Length + 5216LL) = 1;
      if ( !v20 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          v6,
          0x1Cu,
          0x25u,
          (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
          *((unsigned __int16 **)this + 482),
          this);
      }
    }
    v16 = HIDWORD(a2->ShortRef.SpinLock);
    v11 = v16 & 0xFFFFFFBF;
    HIDWORD(a2->ShortRef.SpinLock) = v11;
    if ( (v16 != 0) != ((v16 & 0xFFFFFFBF) != 0) || !*(_QWORD *)&a2->Reserved4.Length )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v23 = v16 & 0xFFFFFFBF;
        *(_DWORD *)v22 = v16;
        WPP_RECORDER_SF_LL(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xFu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v22,
          *(_QWORD *)v23);
      }
      v20 = (unsigned __int8)byte_1C00F5443 < 4u;
      *(_BYTE *)(*(_QWORD *)&a2->Reserved4.Length + 5216LL) = 1;
      if ( !v20 )
      {
        v18 = (unsigned __int16 *)*((_QWORD *)this + 482);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v19 = 38;
LABEL_59:
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v11,
            0x1Cu,
            v19,
            (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
            v18,
            this);
        }
      }
    }
  }
}
