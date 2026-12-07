/*
 * XREFs of NtUserAddVisualIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     ?AddMapping@InputObjectMap@@SAJAEBU_LUID@@PEBUCompositionInputObject@@@Z
 *     ?IsEqualByLuid@CDesktopInputSink@@SA_NPEBU_LUID@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserAddVisualIdentifier(void *a1, struct _LUID *a2)
{
  int v2; // ebx
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  ULONG v7; // ecx
  __int64 CurrentProcess; // rax
  struct _LUID v10; // [rsp+30h] [rbp-18h] BYREF
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF
  struct _LUID v12; // [rsp+68h] [rbp+20h] BYREF

  Object = 0LL;
  v12 = 0LL;
  if ( &a2[1] < a2 || (unsigned __int64)&a2[1] > MmUserProbeAddress )
  {
    a2 = (struct _LUID *)MmUserProbeAddress;
  }
  v12 = *a2;
  v2 = 1;
  v3 = CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object);
  if ( v3 < 0 )
  {
    goto LABEL_10;
  }
  v10 = (struct _LUID)*((_QWORD *)Object + 2);
  if ( CDesktopInputSink::IsEqualByLuid(&v10)
    || (CurrentProcess = PsGetCurrentProcess(v5, v4, v6), *((_QWORD *)Object + 7) != CurrentProcess) )
  {
    v2 = 0;
    v7 = 5;
LABEL_7:
    UserSetLastError(v7);
    goto LABEL_11;
  }
  v3 = InputObjectMap::AddMapping(&v12, (const struct CompositionInputObject *)Object);
  if ( v3 < 0 )
  {
LABEL_10:
    v2 = 0;
    v7 = RtlNtStatusToDosError(v3);
    goto LABEL_7;
  }
LABEL_11:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v2;
}
