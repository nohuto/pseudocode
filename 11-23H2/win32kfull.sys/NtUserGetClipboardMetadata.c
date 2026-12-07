/*
 * XREFs of NtUserGetClipboardMetadata
 * Callers:
 *     <none>
 * Callees:
 *     InternalGetClipboardMetadata
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetClipboardMetadata(__int64 a1, ULONG64 a2)
{
  ULONG64 v2; // rbx
  unsigned int v3; // edi
  ULONG64 v4; // rdx
  ULONG64 v5; // rdx
  ULONG64 v6; // rcx
  int ClipboardMetadata; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+58h] [rbp-10h]

  v2 = a2;
  v3 = a1;
  EnterSharedCrit(a1, a2);
  v4 = v2;
  if ( v2 + 12 < v2 || v2 + 12 > MmUserProbeAddress )
  {
    v4 = MmUserProbeAddress;
  }
  v13 = *(_QWORD *)v4;
  v14 = *(_DWORD *)(v4 + 8);
  v11 = v13;
  v12 = v14;
  ClipboardMetadata = InternalGetClipboardMetadata(v3, &v11);
  if ( ClipboardMetadata == 1 )
  {
    v6 = MmUserProbeAddress;
    v5 = MmUserProbeAddress;
    if ( v2 >= MmUserProbeAddress )
    {
      v2 = MmUserProbeAddress;
    }
    *(_QWORD *)v2 = v11;
    *(_DWORD *)(v2 + 8) = v12;
  }
  UserSessionSwitchLeaveCrit(v6, v5, v8, v9);
  return ClipboardMetadata;
}
