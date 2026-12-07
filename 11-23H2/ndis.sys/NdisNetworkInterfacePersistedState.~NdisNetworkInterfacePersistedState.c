/*
 * XREFs of ??1NdisNetworkInterfacePersistedState@@QEAA@XZ
 * Callers:
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 * Callees:
 *     <none>
 */

void __fastcall NdisNetworkInterfacePersistedState::~NdisNetworkInterfacePersistedState(
        NdisNetworkInterfacePersistedState *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'rtSK');
  }
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'rtSK');
  }
}
