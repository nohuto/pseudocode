/*
 * XREFs of FreeProcessHidTable
 * Callers:
 *     DestroyProcessHidRequests
 * Callees:
 *     FreeHidProcessRequest
 */

void __fastcall FreeProcessHidTable(__int64 a1)
{
  __int64 *v1; // rbx
  struct tagPROCESS_HID_REQUEST **v2; // rsi
  struct tagPROCESS_HID_REQUEST **v3; // rdi
  int v4; // ebp
  struct tagPROCESS_HID_REQUEST **i; // rdi
  __int64 *v6; // rcx
  __int64 **v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax

  v1 = *(__int64 **)(a1 + 856);
  *(_QWORD *)(a1 + 856) = 0LL;
  v2 = (struct tagPROCESS_HID_REQUEST **)(v1 + 2);
  if ( *v2 == (struct tagPROCESS_HID_REQUEST *)v2
    && (v3 = (struct tagPROCESS_HID_REQUEST **)(v1 + 4), *v3 == (struct tagPROCESS_HID_REQUEST *)v3)
    && (__int64 *)v1[6] == v1 + 6
    && (*(_DWORD *)(a1 + 824) & 0x8000000) == 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 1;
    v3 = (struct tagPROCESS_HID_REQUEST **)(v1 + 4);
  }
  HMAssignmentUnlock((__int64)(v1 + 9));
  HMAssignmentUnlock((__int64)(v1 + 8));
  while ( *v2 != (struct tagPROCESS_HID_REQUEST *)v2 )
  {
    FreeHidProcessRequest(*v2, 1, (struct tagPROCESS_HID_TABLE *)v1);
  }
  while ( *v3 != (struct tagPROCESS_HID_REQUEST *)v3 )
  {
    FreeHidProcessRequest(*v3, 2, (struct tagPROCESS_HID_TABLE *)v1);
  }
  for ( i = (struct tagPROCESS_HID_REQUEST **)(v1 + 6);
        *i != (struct tagPROCESS_HID_REQUEST *)i;
        FreeHidProcessRequest(*i, 3, (struct tagPROCESS_HID_TABLE *)v1) )
  {
    ;
  }
  v6 = (__int64 *)*v1;
  if ( *(__int64 **)(*v1 + 8) != v1 || (v7 = (__int64 **)v1[1], *v7 != v1) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = (__int64)v7;
  Win32FreePool(v1);
  if ( v4 )
  {
    v11 = SGDGetUserSessionState(v9, v8, v10);
    CHidInput::HandleDirectStartStopDeviceReadRequest(*(_QWORD *)(v11 + 16848));
  }
}
