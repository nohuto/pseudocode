/*
 * XREFs of NtUserGetExtendedPointerDeviceProperty
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandle
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     RIMGetExtendedPointerDeviceProperty
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetExtendedPointerDeviceProperty(__int64 a1, ULONG64 a2)
{
  int v4; // ebx
  ULONG v5; // ecx
  ULONG64 v6; // rcx
  __int64 v7; // rax
  ULONG64 v8; // r8
  NTSTATUS v9; // eax
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF
  int v12; // [rsp+40h] [rbp-48h]
  __int128 v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+70h] [rbp-18h]

  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  v11 = 0LL;
  v12 = 0;
  v4 = 0;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v7 = HMValidateHandle(a1, 0x13u);
  if ( !v7 )
  {
    v5 = 6;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(v7 + 200) & 0x80u) == 0 )
  {
LABEL_2:
    v5 = 87;
LABEL_3:
    UserSetLastError(v5);
    goto LABEL_15;
  }
  v8 = a2;
  if ( a2 + 20 < a2 || a2 + 20 > MmUserProbeAddress )
  {
    v8 = MmUserProbeAddress;
  }
  v13 = *(_OWORD *)v8;
  v14 = *(_DWORD *)(v8 + 16);
  v11 = v13;
  v12 = v14;
  v9 = RIMGetExtendedPointerDeviceProperty(
         *(struct tagHID_POINTER_DEVICE_INFO **)(v7 + 472),
         (struct tagPOINTER_DEVICE_EXTENDED_PROPERTY *)&v11);
  if ( v9 < 0 )
  {
    v5 = RtlNtStatusToDosError(v9);
    goto LABEL_3;
  }
  v6 = MmUserProbeAddress;
  if ( a2 >= MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  *(_OWORD *)a2 = v11;
  *(_DWORD *)(a2 + 16) = v12;
  v4 = 1;
LABEL_15:
  UserSessionSwitchLeaveCrit(v6);
  return v4;
}
